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

#ifndef CHATSERVICE_H
#define CHATSERVICE_H

#include "aiservice.h"

#include <QObject>
#include <QString>
#include <QVariantMap>
#include <QList>

class ChatMessage
{
public:
    enum Role { User, Assistant, System };
    
    Role role;
    QString content;
    QString timestamp;
    
    ChatMessage(Role r, const QString &c) : role(r), content(c) {}
};

class CORESHARED_EXPORT ChatService : public AIService
{
    Q_OBJECT

    Q_PROPERTY(QList<QVariant> messages READ messages NOTIFY messagesChanged)
    Q_PROPERTY(bool hasMessages READ hasMessages NOTIFY messagesChanged)

public:
    explicit ChatService(QObject *parent = nullptr);

    QList<QVariant> messages() const;
    bool hasMessages() const;

    Q_INVOKABLE void sendChatMessage(const QString &message);
    Q_INVOKABLE void clearChat();
    Q_INVOKABLE void loadContext(const QVariantMap &context);
    Q_INVOKABLE void setAgent(int agent);
    Q_INVOKABLE void setProvider(int provider);
    Q_INVOKABLE void setModel(const QString &modelId);
    Q_INVOKABLE void setApiKey(const QString &key);
    Q_INVOKABLE void setServerUrl(const QString &url);
    Q_INVOKABLE void fetchModelsFromAPI();
    Q_INVOKABLE void fetchOpenCodeProviders();

signals:
    void messagesChanged();
    void messageReceived(const QString &message);
    void messageSent(const QString &message);

protected:
    QString buildPrompt(const QString &message, const QVariantMap &context) const override;

private slots:
    void onResponseReceived(const QString &response);

private:
    void addMessage(const ChatMessage &msg);

    QList<ChatMessage> m_messages;
    QVariantMap m_context;
};

#endif // CHATSERVICE_H
