/*
 * Copyright (C) 2024 André Hoarau <ah@ouvaton.org>
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; version 3.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "aiservice.h"
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QFile>
#include <QDir>
#include <QDebug>
#include <QProcess>

AIService::AIService(QObject *parent)
    : QObject(parent)
    , m_isConnected(false)
    , m_isLoading(false)
    , m_currentReply(nullptr)
    , m_agent(OpenCode)
    , m_provider(OpenRouter)
    , m_model("anthropic/claude-3.5-sonnet")
    , m_pendingMessage(QString())
    , m_pendingContext(QVariantMap())
{
    qDebug() << ">>>>>>>>>>>> AIService CONSTRUCTOR START <<<<<<<<<<";
    m_networkManager = new QNetworkAccessManager(this);
    m_serverUrl = "http://localhost:4096";
    qDebug() << ">>>>>>>>>>>> AIService CONSTRUCTOR END <<<<<<<<<<";
    qDebug() << ">>>> m_agent:" << m_agent << "m_provider:" << m_provider << "m_model:" << m_model;
}

AIService::~AIService()
{
}

QString AIService::serverUrl() const
{
    return m_serverUrl;
}

void AIService::setServerUrl(const QString &url)
{
    if (m_serverUrl != url) {
        m_serverUrl = url;
        emit serverUrlChanged(url);
    }
}

bool AIService::isConnected() const
{
    return m_isConnected;
}

bool AIService::isLoading() const
{
    return m_isLoading;
}

QString AIService::lastError() const
{
    return m_lastError;
}

QString AIService::sessionId() const
{
    return m_sessionId;
}

QString AIService::currentAgent() const
{
    return m_agent == OpenCode ? "OpenCode" : "Hermes";
}

QStringList AIService::availableAgents() const
{
    return QStringList() << "OpenCode" << "Hermes";
}

QString AIService::currentProvider() const
{
    if (!m_fetchedProviders.isEmpty() && m_provider >= 0 && m_provider < m_fetchedProviders.size()) {
        return m_fetchedProviders[m_provider].toMap()["name"].toString();
    }
    return QString();
}

QStringList AIService::availableProviders() const
{
    if (!m_fetchedProviders.isEmpty()) {
        QStringList names;
        for (const QVariant &p : m_fetchedProviders) {
            names.append(p.toMap()["name"].toString());
        }
        return names;
    }
    return QStringList();
}

void AIService::setAgent(AgentType agent)
{
    m_agent = agent;
    if (agent == OpenCode) {
        m_serverUrl = "http://localhost:4096";
    } else if (agent == Hermes) {
        m_serverUrl = "http://192.168.1.100:8000";
    }
    emit serverUrlChanged(m_serverUrl);
}

void AIService::setProvider(APIProvider provider)
{
    m_provider = provider;
    emit providerChanged(m_provider);
}

void AIService::setProviderIndex(int index)
{
    if (index >= 0 && index < m_fetchedProviders.size()) {
        m_provider = static_cast<APIProvider>(index);
        QVariantMap provider = m_fetchedProviders[index].toMap();
        QStringList models = provider["models"].toStringList();
        if (!models.isEmpty()) {
            m_model = models.first();
        }
        emit providerChanged(m_provider);
        emit modelChanged(m_model);
    }
}

void AIService::setModel(const QString &modelId)
{
    if (m_model != modelId) {
        m_model = modelId;
        emit modelChanged(modelId);
    }
}

void AIService::setApiKey(const QString &key)
{
    m_apiKey = key;
}

void AIService::fetchOpenCodeProviders()
{
    if (m_agent != OpenCode) {
        qDebug() << "fetchOpenCodeProviders only supported for OpenCode agent";
        return;
    }
    
    setLoading(true);
    
    QUrl url(m_serverUrl + "/global/models");
    QNetworkRequest request(url);
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

    m_currentReply = m_networkManager->get(request);
    connect(m_currentReply, &QNetworkReply::finished, this, &AIService::onOpenCodeModelsReceived);
    connect(m_currentReply, QOverload<QNetworkReply::NetworkError>::of(&QNetworkReply::error),
            this, &AIService::onNetworkError);
}

void AIService::onOpenCodeModelsReceived()
{
    setLoading(false);
    
    if (!m_currentReply)
        return;

    QByteArray response = m_currentReply->readAll();
    int statusCode = m_currentReply->attribute(QNetworkRequest::HttpStatusCodeAttribute).toInt();

    qDebug() << "OpenCode models response status:" << statusCode;
    
    if (statusCode >= 200 && statusCode < 300) {
        if (response.startsWith("<!doctype html>") || response.startsWith("<!DOCTYPE html>")) {
            qDebug() << "OpenCode returned HTML, trying to load config from disk instead";
            loadOpenCodeConfig();
        } else {
            QJsonDocument doc = QJsonDocument::fromJson(response);
            if (!doc.isNull() && doc.isObject()) {
                QJsonObject obj = doc.object();
                
                if (obj.contains("providers") && obj["providers"].isArray()) {
                    QJsonArray providers = obj["providers"].toArray();
                    QVariantList providersList;
                    
                    for (const QJsonValue &p : providers) {
                        if (p.isObject()) {
                            QJsonObject provider = p.toObject();
                            QString providerName = provider.contains("name") ? provider["name"].toString() : "Unknown";
                            QVariantMap providerMap;
                            providerMap["name"] = providerName;
                            
                            if (provider.contains("models") && provider["models"].isArray()) {
                                QStringList models;
                                QJsonArray modelsArr = provider["models"].toArray();
                                for (const QJsonValue &m : modelsArr) {
                                    models.append(m.toString());
                                }
                                providerMap["models"] = models;
                            }
                            providersList.append(providerMap);
                        }
                    }
                    
                    m_fetchedModels.clear();
                    m_fetchedProviders = providersList;
                    qDebug() << "Providers fetched:" << providersList.size();
                    emit providersFetched(providersList);
                }
            }
        }
    }

    m_currentReply->deleteLater();
    m_currentReply = nullptr;
}

void AIService::loadOpenCodeConfig()
{
    QFile file(QDir::homePath() + "/.config/opencode/opencode.json");
    if (!file.open(QIODevice::ReadOnly)) {
        qDebug() << "Failed to open OpenCode config file";
        return;
    }
    
    QByteArray data = file.readAll();
    file.close();
    
    QJsonDocument doc = QJsonDocument::fromJson(data);
    if (doc.isNull() || !doc.isObject()) {
        qDebug() << "Invalid OpenCode config";
        return;
    }
    
    QJsonObject obj = doc.object();
    QVariantList providersList;
    
    if (obj.contains("provider") && obj["provider"].isObject()) {
        QJsonObject providerObj = obj["provider"].toObject();
        
        for (auto it = providerObj.begin(); it != providerObj.end(); ++it) {
            QString providerName = it.key();
            QJsonObject providerConfig = it.value().toObject();
            
            QVariantMap providerMap;
            providerMap["name"] = providerName;
            
            if (providerConfig.contains("models") && providerConfig["models"].isObject()) {
                QJsonObject modelsObj = providerConfig["models"].toObject();
                QStringList modelIds;
                
                for (auto modelIt = modelsObj.begin(); modelIt != modelsObj.end(); ++modelIt) {
                    modelIds.append(modelIt.key());
                }
                providerMap["models"] = modelIds;
            }
            
            providersList.append(providerMap);
            qDebug() << "Loaded provider:" << providerName;
        }
    }
    
    m_fetchedProviders = providersList;
    qDebug() << "Loaded" << providersList.size() << "providers from config";
    emit providersFetched(providersList);
}

void AIService::refreshProvidersFromOpenCode()
{
    qDebug() << "========== AIService::refreshProvidersFromOpenCode START ==========";
    
    QProcess process;
    QString opencodePath = "/home/remi/.opencode/bin/opencode";
    process.setProgram(opencodePath);
    QStringList args;
    args << "models" << "--pure";
    process.setArguments(args);
    
    process.setProcessEnvironment(QProcessEnvironment::systemEnvironment());
    
    qDebug() << "[REFRESH] Program:" << opencodePath;
    qDebug() << "[REFRESH] Arguments:" << args.join(" ");
    
    process.start();
    qDebug() << "[REFRESH] process.start() called, state:" << process.state();
    
    if (process.state() == QProcess::NotRunning) {
        qDebug() << "[REFRESH] ERROR: Process not running after start()";
        loadOpenCodeConfig();
        return;
    }
    
    bool finished = process.waitForFinished(30000);
    qDebug() << "[REFRESH] waitForFinished returned:" << finished << "exitCode:" << process.exitCode();
    
    QString output = process.readAllStandardOutput();
    QString error = process.readAllStandardError();
    
    qDebug() << "[REFRESH] Output length:" << output.length() << "Error length:" << error.length();
    
    if (!output.isEmpty() && output.contains('/')) {
        qDebug() << "[REFRESH] Output contains '/', calling parseOpenCodeModelsOutput()";
        parseOpenCodeModelsOutput(output);
    } else {
        qDebug() << "[REFRESH] Using fallback loadOpenCodeConfig()";
        loadOpenCodeConfig();
    }
    
    qDebug() << "[REFRESH] Final m_fetchedProviders.size():" << m_fetchedProviders.size();
    qDebug() << "========== AIService::refreshProvidersFromOpenCode END ==========";
}

void AIService::parseOpenCodeModelsOutput(const QString &output)
{
    qDebug() << "[PARSE] Starting to parse output, length:" << output.length();
    
    QMap<QString, QStringList> providerModels;
    QString currentProvider;
    
    QStringList lines = output.split('\n', Qt::SkipEmptyParts);
    qDebug() << "[PARSE] Found" << lines.size() << "lines";
    
    for (const QString &line : lines) {
        QString trimmed = line.trimmed();
        if (trimmed.isEmpty()) continue;
        
        if (trimmed.contains('/')) {
            int slashPos = trimmed.lastIndexOf('/');
            currentProvider = trimmed.mid(0, slashPos);
            QString modelId = trimmed;
            
            if (!providerModels.contains(currentProvider)) {
                providerModels[currentProvider] = QStringList();
            }
            providerModels[currentProvider].append(modelId);
        } else {
            currentProvider = "opencode";
            if (!providerModels.contains(currentProvider)) {
                providerModels[currentProvider] = QStringList();
            }
            providerModels[currentProvider].append(trimmed);
        }
    }
    
    qDebug() << "[PARSE] Found" << providerModels.size() << "unique providers";
    
    QVariantList providersList;
    for (auto it = providerModels.constBegin(); it != providerModels.constEnd(); ++it) {
        QVariantMap providerMap;
        providerMap["name"] = it.key();
        providerMap["models"] = it.value();
        providersList.append(providerMap);
        qDebug() << "[PARSE] Provider:" << it.key() << "with" << it.value().size() << "models";
        qDebug() << "[PARSE] Models:" << it.value().join(", ");
    }
    
    m_fetchedProviders = providersList;
    qDebug() << "[PARSE] Total providers:" << providersList.size();
    qDebug() << "[PARSE] m_fetchedProviders set, emitting providersFetched signal";
    emit providersFetched(providersList);
    qDebug() << "[PARSE] providersFetched signal emitted with" << providersList.size() << "providers";
}

QString AIService::currentModel() const
{
    return m_model;
}

QStringList AIService::availableModels() const
{
    qDebug() << "[AVAILABLE_MODELS] Called, m_fetchedProviders.size():" << m_fetchedProviders.size();
    
    if (!m_fetchedProviders.isEmpty()) {
        QStringList allModels;
        for (const QVariant &p : m_fetchedProviders) {
            QVariantMap provider = p.toMap();
            QStringList models = provider["models"].toStringList();
            QString providerName = provider["name"].toString();
            qDebug() << "[AVAILABLE_MODELS] Provider:" << providerName << "has" << models.size() << "models";
            for (const QString &model : models) {
                allModels.append(providerName + "/" + model);
            }
        }
        qDebug() << "[AVAILABLE_MODELS] Total models:" << allModels.size();
        qDebug() << "[AVAILABLE_MODELS] All models:" << allModels.join(" | ");
        return allModels;
    }
    
    qDebug() << "[AVAILABLE_MODELS] WARNING: m_fetchedProviders is EMPTY!";
    return QStringList();
}

QVariantList AIService::fetchedProviders() const
{
    return m_fetchedProviders;
}

QStringList AIService::fetchedModels() const
{
    return m_fetchedModels;
}

QStringList AIService::allOpenCodeModels() const
{
    QStringList allModels;
    for (const QVariant &p : m_fetchedProviders) {
        QVariantMap provider = p.toMap();
        QStringList models = provider["models"].toStringList();
        allModels.append(models);
    }
    allModels.sort();
    return allModels;
}

void AIService::setModelIndex(int index)
{
    QStringList models = availableModels();
    if (index >= 0 && index < models.size()) {
        m_model = models[index];
        emit modelChanged(m_model);
    }
}

void AIService::testWithModel()
{
    if (m_model.isEmpty()) {
        qDebug() << "No model selected for test";
        return;
    }
    
    qDebug() << "Testing with model:" << m_model << "agent:" << m_agent;
    
    if (m_agent == OpenCode) {
        if (m_sessionId.isEmpty()) {
            createSession();
            m_pendingMessage = "Hello";
            m_pendingContext = QVariantMap();
            return;
        }
        
        sendMessage("Hello", {});
    } else {
        sendMessage("Hello", {});
    }
}

void AIService::testConnection()
{
    setLoading(true);
    setError(QString());

    QString endpoint;
    if (m_agent == OpenCode) {
        endpoint = "/global/health";
    } else {
        endpoint = "/health";
    }

    QUrl url(m_serverUrl + endpoint);
    QNetworkRequest request(url);
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

    m_currentReply = m_networkManager->get(request);
    connect(m_currentReply, &QNetworkReply::finished, this, &AIService::onNetworkReplyFinished);
    connect(m_currentReply, QOverload<QNetworkReply::NetworkError>::of(&QNetworkReply::error),
            this, &AIService::onNetworkError);
}

void AIService::createSession()
{
    if (m_agent != OpenCode) {
        setError("Session creation only supported for OpenCode agent");
        return;
    }

    setLoading(true);
    setError(QString());

    QUrl url(m_serverUrl + "/session");
    QNetworkRequest request(url);
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

    QJsonObject body;
    body["title"] = "Qrop Chat";

    QJsonDocument doc(body);
    m_currentReply = m_networkManager->post(request, doc.toJson());
    connect(m_currentReply, &QNetworkReply::finished, this, &AIService::onSessionCreated);
    connect(m_currentReply, QOverload<QNetworkReply::NetworkError>::of(&QNetworkReply::error),
            this, &AIService::onNetworkError);
}

void AIService::sendMessage(const QString &message, const QVariantMap &context)
{
    setLoading(true);
    setError(QString());

    if (m_agent == OpenCode) {
        if (m_sessionId.isEmpty()) {
            createSession();
            m_pendingMessage = message;
            m_pendingContext = context;
            return;
        }
        
        QString payload = buildOpenCodePayload(message);
        
        QString endpoint = "/session/" + m_sessionId + "/message";
        QUrl url(m_serverUrl + endpoint);
        QNetworkRequest request(url);
        request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

        m_currentReply = m_networkManager->post(request, payload.toUtf8());
        connect(m_currentReply, &QNetworkReply::finished, this, &AIService::onNetworkReplyFinished);
        connect(m_currentReply, QOverload<QNetworkReply::NetworkError>::of(&QNetworkReply::error),
                this, &AIService::onNetworkError);
    } else {
        QString prompt = buildPrompt(message, context);
        QVariantMap payload = buildPayload(prompt);

        QUrl url(m_serverUrl + "/v1/chat/completions");
        QNetworkRequest request(url);
        request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

        QJsonDocument jsonDoc(QJsonObject::fromVariantMap(payload));
        QByteArray jsonData = jsonDoc.toJson(QJsonDocument::Compact);

        m_currentReply = m_networkManager->post(request, jsonData);
        connect(m_currentReply, &QNetworkReply::finished, this, &AIService::onNetworkReplyFinished);
        connect(m_currentReply, QOverload<QNetworkReply::NetworkError>::of(&QNetworkReply::error),
                this, &AIService::onNetworkError);
    }
}

void AIService::cancelRequest()
{
    if (m_currentReply && m_currentReply->isRunning()) {
        m_currentReply->abort();
        setLoading(false);
    }
}

QString AIService::buildOpenCodePayload(const QString &message) const
{
    QJsonObject body;
    body["message"] = message;
    
    QJsonArray parts;
    QJsonObject textPart;
    textPart["type"] = "text";
    textPart["text"] = message;
    parts.append(textPart);
    body["parts"] = parts;

    return QString(QJsonDocument(body).toJson(QJsonDocument::Compact));
}

QString AIService::parseOpenCodeResponse(const QJsonObject &json) const
{
    if (json.contains("parts") && json["parts"].isArray()) {
        QJsonArray parts = json["parts"].toArray();
        for (const QJsonValue &part : parts) {
            if (part.isObject()) {
                QJsonObject obj = part.toObject();
                if (obj.contains("type") && obj["type"].toString() == "text") {
                    if (obj.contains("text")) {
                        return obj["text"].toString();
                    }
                }
            }
        }
    }
    return QString();
}

QString AIService::parseHermesResponse(const QJsonObject &json) const
{
    if (json.contains("choices") && json["choices"].isArray()) {
        QJsonArray choices = json["choices"].toArray();
        if (!choices.isEmpty()) {
            QJsonObject firstChoice = choices.first().toObject();
            if (firstChoice.contains("message") && firstChoice["message"].isObject()) {
                QJsonObject message = firstChoice["message"].toObject();
                if (message.contains("content") && message["content"].isString()) {
                    return message["content"].toString();
                }
            }
        }
    }
    return QString();
}

QString AIService::buildPrompt(const QString &message, const QVariantMap &context) const
{
    QString systemPrompt = R"(
Tu es un assistant expert en agriculture maraîchère, particulièrement en permaculture et agriculture biologique.
Tu répond de manière concise et pratique aux questions des maraîchers.
Si on te demande une date, réponse uniquement par la date au format ISO (YYYY-MM-DD) suivi d'une brève explication.
)";

    QString contextStr;
    if (!context.isEmpty()) {
        contextStr = "\n\nContexte de l'exploitation:\n";
        for (auto it = context.constBegin(); it != context.constEnd(); ++it) {
            contextStr += QString("- %1: %2\n").arg(it.key()).arg(it.value().toString());
        }
    }

    return systemPrompt + contextStr + "\n\nQuestion: " + message;
}

QString AIService::parseResponse(const QJsonObject &json) const
{
    if (m_agent == OpenCode) {
        return parseOpenCodeResponse(json);
    } else {
        return parseHermesResponse(json);
    }
}

QVariantMap AIService::buildPayload(const QString &prompt) const
{
    QVariantMap payload;
    payload["model"] = m_model.isEmpty() ? "anthropic/claude-3.5-sonnet" : m_model;
    payload["stream"] = false;

    QVariantList messages;
    QVariantMap systemMsg;
    systemMsg["role"] = "system";
    systemMsg["content"] = prompt;
    messages.append(systemMsg);

    payload["messages"] = messages;

    return payload;
}

void AIService::onNetworkReplyFinished()
{
    setLoading(false);

    if (!m_currentReply)
        return;

    QByteArray response = m_currentReply->readAll();
    int statusCode = m_currentReply->attribute(QNetworkRequest::HttpStatusCodeAttribute).toInt();

    qDebug() << "Response:" << response;
    qDebug() << "Status:" << statusCode;

    if (statusCode >= 200 && statusCode < 300) {
        QJsonDocument doc = QJsonDocument::fromJson(response);
        if (!doc.isNull() && doc.isObject()) {
            QJsonObject obj = doc.object();

            QString responseText = parseResponse(obj);
            if (!responseText.isEmpty()) {
                setConnectionStatus(true);
                emit responseReceived(responseText);
                m_currentReply->deleteLater();
                m_currentReply = nullptr;
                return;
            }

            if (obj.contains("healthy") && obj["healthy"].toBool()) {
                setConnectionStatus(true);
                emit responseReceived("Connection successful");
            }
        }
    } else {
        QString error = QString("HTTP %1: %2").arg(statusCode).arg(QString::fromUtf8(response));
        setError(error);
        emit errorOccurred(error);
    }

    m_currentReply->deleteLater();
    m_currentReply = nullptr;
}

void AIService::onSessionCreated()
{
    if (!m_currentReply)
        return;

    QByteArray response = m_currentReply->readAll();
    int statusCode = m_currentReply->attribute(QNetworkRequest::HttpStatusCodeAttribute).toInt();

    if (statusCode >= 200 && statusCode < 300) {
        QJsonDocument doc = QJsonDocument::fromJson(response);
        if (!doc.isNull() && doc.isObject()) {
            QJsonObject obj = doc.object();
            if (obj.contains("id")) {
                QString id = obj["id"].toString();
                setSessionId(id);
                qDebug() << "Session created:" << id;
                
                if (!m_pendingMessage.isEmpty()) {
                    QString msg = m_pendingMessage;
                    QVariantMap ctx = m_pendingContext;
                    m_pendingMessage.clear();
                    m_pendingContext.clear();
                    sendMessage(msg, ctx);
                }
                return;
            }
        }
    }

    setLoading(false);
    QString error = QString("Failed to create session: %1").arg(QString::fromUtf8(response));
    setError(error);
    emit errorOccurred(error);

    m_currentReply->deleteLater();
    m_currentReply = nullptr;
}

void AIService::onNetworkError(QNetworkReply::NetworkError error)
{
    setLoading(false);

    QString errorString = m_currentReply ? m_currentReply->errorString() : "Unknown error";
    setError(errorString);
    emit errorOccurred(errorString);

    if (m_currentReply) {
        m_currentReply->deleteLater();
        m_currentReply = nullptr;
    }
}

void AIService::setConnectionStatus(bool connected)
{
    if (m_isConnected != connected) {
        m_isConnected = connected;
        emit connectionStatusChanged(connected);
    }
}

void AIService::setLoading(bool loading)
{
    if (m_isLoading != loading) {
        m_isLoading = loading;
        emit loadingChanged(loading);
    }
}

void AIService::setError(const QString &error)
{
    if (m_lastError != error) {
        m_lastError = error;
    }
}

void AIService::setSessionId(const QString &id)
{
    if (m_sessionId != id) {
        m_sessionId = id;
        emit sessionIdChanged(id);
    }
}

void AIService::fetchModelsFromAPI()
{
    if (m_provider != OpenRouter) {
        qDebug() << "fetchModelsFromAPI only supported for OpenRouter";
        return;
    }

    setLoading(true);
    
    QUrl url("https://openrouter.ai/api/v1/models");
    QNetworkRequest request(url);
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");
    
    if (!m_apiKey.isEmpty()) {
        request.setRawHeader("Authorization", QString("Bearer %1").arg(m_apiKey).toUtf8());
    }

    m_currentReply = m_networkManager->get(request);
    connect(m_currentReply, &QNetworkReply::finished, this, &AIService::onModelsFetched);
    connect(m_currentReply, QOverload<QNetworkReply::NetworkError>::of(&QNetworkReply::error),
            this, &AIService::onNetworkError);
}

void AIService::onModelsFetched()
{
    setLoading(false);
    
    if (!m_currentReply)
        return;

    QByteArray response = m_currentReply->readAll();
    int statusCode = m_currentReply->attribute(QNetworkRequest::HttpStatusCodeAttribute).toInt();

    if (statusCode >= 200 && statusCode < 300) {
        QJsonDocument doc = QJsonDocument::fromJson(response);
        if (!doc.isNull() && doc.isObject()) {
            QJsonObject obj = doc.object();
            if (obj.contains("data") && obj["data"].isArray()) {
                QJsonArray models = obj["data"].toArray();
                QStringList modelIds;
                
                for (const QJsonValue &model : models) {
                    if (model.isObject()) {
                        QJsonObject modelObj = model.toObject();
                        if (modelObj.contains("id")) {
                            modelIds.append(modelObj["id"].toString());
                        }
                    }
                }
                
                m_fetchedModels = modelIds;
                qDebug() << "Fetched" << modelIds.size() << "models from OpenRouter";
                emit modelsFetched(modelIds);
            }
        }
    } else {
        qDebug() << "Failed to fetch models:" << statusCode << QString::fromUtf8(response);
    }

    m_currentReply->deleteLater();
    m_currentReply = nullptr;
}
