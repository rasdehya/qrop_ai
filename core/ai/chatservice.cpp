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

#include "chatservice.h"
#include <QDateTime>
#include <QDebug>

ChatService::ChatService(QObject *parent)
    : AIService(parent)
{
    connect(this, &AIService::responseReceived, this, &ChatService::onResponseReceived);
}

QList<QVariant> ChatService::messages() const
{
    QList<QVariant> result;
    for (const ChatMessage &msg : m_messages) {
        QVariantMap map;
        map["role"] = msg.role == ChatMessage::User ? "user" : 
                      msg.role == ChatMessage::Assistant ? "assistant" : "system";
        map["content"] = msg.content;
        map["timestamp"] = msg.timestamp;
        result.append(map);
    }
    return result;
}

bool ChatService::hasMessages() const
{
    return !m_messages.isEmpty();
}

void ChatService::sendChatMessage(const QString &message)
{
    addMessage(ChatMessage(ChatMessage::User, message));
    emit messageSent(message);
    AIService::sendMessage(message, m_context);
}

void ChatService::clearChat()
{
    m_messages.clear();
    emit messagesChanged();
}

void ChatService::loadContext(const QVariantMap &context)
{
    m_context = context;
}

void ChatService::setAgent(int agent)
{
    AIService::setAgent(static_cast<AgentType>(agent));
}

void ChatService::setProvider(int provider)
{
    AIService::setProvider(static_cast<APIProvider>(provider));
}

void ChatService::setModel(const QString &modelId)
{
    AIService::setModel(modelId);
}

void ChatService::setApiKey(const QString &key)
{
    AIService::setApiKey(key);
}

void ChatService::setServerUrl(const QString &url)
{
    AIService::setServerUrl(url);
}

void ChatService::fetchModelsFromAPI()
{
    AIService::fetchModelsFromAPI();
}

void ChatService::fetchOpenCodeProviders()
{
    AIService::fetchOpenCodeProviders();
}

QString ChatService::buildPrompt(const QString &message, const QVariantMap &context) const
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

    QString historyStr;
    if (!m_messages.isEmpty()) {
        historyStr = "\n\nHistorique de la conversation:\n";
        for (const ChatMessage &msg : m_messages) {
            QString roleStr = msg.role == ChatMessage::User ? "Utilisateur" : "Assistant";
            historyStr += QString("%1: %2\n").arg(roleStr).arg(msg.content);
        }
    }

    return systemPrompt + contextStr + historyStr + "\n\nQuestion: " + message;
}

void ChatService::onResponseReceived(const QString &response)
{
    addMessage(ChatMessage(ChatMessage::Assistant, response));
    emit messageReceived(response);
}

void ChatService::addMessage(const ChatMessage &msg)
{
    m_messages.append(msg);
    emit messagesChanged();
}
