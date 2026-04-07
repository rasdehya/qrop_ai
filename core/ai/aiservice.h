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

#ifndef AISERVICE_H
#define AISERVICE_H

#include "core_global.h"

#include <QObject>
#include <QString>
#include <QStringList>
#include <QVariantMap>
#include <QVariantList>
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>

class CORESHARED_EXPORT AIService : public QObject
{
    Q_OBJECT

    Q_PROPERTY(QString serverUrl READ serverUrl WRITE setServerUrl NOTIFY serverUrlChanged)
    Q_PROPERTY(bool isConnected READ isConnected NOTIFY connectionStatusChanged)
    Q_PROPERTY(bool isLoading READ isLoading NOTIFY loadingChanged)
    Q_PROPERTY(QString lastError READ lastError NOTIFY errorOccurred)
    Q_PROPERTY(QString sessionId READ sessionId NOTIFY sessionIdChanged)
    Q_PROPERTY(QString model READ currentModel NOTIFY modelChanged)

public:
    enum Status {
        Disconnected,
        Connecting,
        Connected,
        Error
    };
    Q_ENUM(Status)

    enum AgentType {
        OpenCode,
        Hermes
    };
    Q_ENUM(AgentType)

    enum APIProvider {
        OpenRouter,
        Ollama,
        Mistral,
        Google,
        AntiGravity
    };
    Q_ENUM(APIProvider)

    explicit AIService(QObject *parent = nullptr);
    ~AIService();

    QString serverUrl() const;
    void setServerUrl(const QString &url);

    bool isConnected() const;
    bool isLoading() const;
    QString lastError() const;
    QString sessionId() const;

    Q_INVOKABLE void setAgent(AgentType agent);
    Q_INVOKABLE void setProvider(APIProvider provider);
    Q_INVOKABLE void setModel(const QString &modelId);
    Q_INVOKABLE void setApiKey(const QString &key);
    Q_INVOKABLE void testConnection();
    Q_INVOKABLE void sendMessage(const QString &message, const QVariantMap &context = {});
    Q_INVOKABLE void cancelRequest();
    Q_INVOKABLE void createSession();

    Q_INVOKABLE QString currentAgent() const;
    Q_INVOKABLE QStringList availableAgents() const;
    Q_INVOKABLE QString currentProvider() const;
    Q_INVOKABLE void setProviderIndex(int index);
    Q_INVOKABLE QStringList availableProviders() const;
    Q_INVOKABLE QString currentModel() const;
    Q_INVOKABLE void setModelIndex(int index);
    Q_INVOKABLE QStringList availableModels() const;
    Q_INVOKABLE QStringList allOpenCodeModels() const;
    Q_INVOKABLE QVariantList fetchedProviders() const;
    Q_INVOKABLE QStringList fetchedModels() const;
    Q_INVOKABLE void fetchModelsFromAPI();
    Q_INVOKABLE void fetchOpenCodeProviders();
    Q_INVOKABLE void loadOpenCodeConfig();
    Q_INVOKABLE void testWithModel();
    Q_INVOKABLE void refreshProvidersFromOpenCode();

private:
    void parseOpenCodeModelsOutput(const QString &output);

signals:
    void serverUrlChanged(const QString &url);
    void connectionStatusChanged(bool connected);
    void loadingChanged(bool loading);
    void responseReceived(const QString &response);
    void errorOccurred(const QString &error);
    void sessionIdChanged(const QString &sessionId);
    void modelChanged(const QString &model);
    void providerChanged(int provider);
    void modelsFetched(const QStringList &models);
    void providersFetched(const QVariantList &providers);

protected:
    virtual QString buildPrompt(const QString &message, const QVariantMap &context) const;
    virtual QString parseResponse(const QJsonObject &json) const;
    virtual QVariantMap buildPayload(const QString &prompt) const;

    QString getDefaultModelForProvider(APIProvider provider) const;
    QStringList getModelsForProvider(APIProvider provider) const;

private slots:
    void onNetworkReplyFinished();
    void onNetworkError(QNetworkReply::NetworkError error);
    void onSessionCreated();
    void onModelsFetched();
    void onOpenCodeModelsReceived();

private:
    void setConnectionStatus(bool connected);
    void setLoading(bool loading);
    void setError(const QString &error);
    void setSessionId(const QString &id);

    QString buildOpenCodePayload(const QString &message) const;
    QString parseOpenCodeResponse(const QJsonObject &json) const;
    QString parseHermesResponse(const QJsonObject &json) const;

    QString m_serverUrl;
    bool m_isConnected;
    bool m_isLoading;
    QString m_lastError;
    QString m_sessionId;
    QString m_apiKey;
    AgentType m_agent;
    APIProvider m_provider;
    QString m_model;
    QStringList m_fetchedModels;
    QVariantList m_fetchedProviders;
    QNetworkAccessManager *m_networkManager;
    QNetworkReply *m_currentReply;
    QString m_pendingMessage;
    QVariantMap m_pendingContext;
};

#endif // AISERVICE_H
