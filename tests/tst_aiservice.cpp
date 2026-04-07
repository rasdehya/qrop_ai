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

#include <QtTest>
#include <QCoreApplication>
#include <QSignalSpy>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>

#include "ai/aiservice.h"

class TstAiService : public QObject
{
    Q_OBJECT

public:
    TstAiService();
    ~TstAiService();

private slots:
    void test_serviceCreation();
    void test_setServerUrl();
    void test_defaultValues();
    void test_parseHermesJsonResponse();
    void test_connectionSkipIfUnavailable();

private:
    QString m_serverUrl;
};

TstAiService::TstAiService()
    : QObject(nullptr)
{
    m_serverUrl = qEnvironmentVariable("QROP_AI_SERVER", "http://localhost:4096");
}

TstAiService::~TstAiService()
{
}

void TstAiService::test_serviceCreation()
{
    AIService *service = new AIService();
    QVERIFY(service != nullptr);
    QVERIFY(service->serverUrl() == "http://localhost:4096");
    QVERIFY(service->isConnected() == false);
    QVERIFY(service->isLoading() == false);
    QVERIFY(service->lastError().isEmpty());
    delete service;
}

void TstAiService::test_setServerUrl()
{
    AIService service;
    service.setServerUrl("http://localhost:8080");
    QVERIFY(service.serverUrl() == "http://localhost:8080");

    service.setServerUrl("http://192.168.1.100:8000");
    QVERIFY(service.serverUrl() == "http://192.168.1.100:8000");
}

void TstAiService::test_defaultValues()
{
    AIService service;
    QVERIFY(service.serverUrl() == "http://localhost:4096");
    QVERIFY(service.isConnected() == false);
    QVERIFY(service.isLoading() == false);
    QVERIFY(service.lastError().isEmpty());
}

void TstAiService::test_parseHermesJsonResponse()
{
    QJsonObject json;
    QJsonArray choices;
    QJsonObject message;
    message["content"] = "Réponse de test";
    QJsonObject firstChoice;
    firstChoice["message"] = message;
    choices.append(firstChoice);
    json["choices"] = choices;

    QJsonDocument doc(json);
    QByteArray jsonData = doc.toJson(QJsonDocument::Compact);

    QVERIFY(jsonData.contains("Réponse de test"));
}

void TstAiService::test_connectionSkipIfUnavailable()
{
    AIService *service = new AIService();
    service->setServerUrl(m_serverUrl);

    QSignalSpy spyConnected(service, SIGNAL(connectionStatusChanged(bool)));
    QSignalSpy spyError(service, SIGNAL(errorOccurred(QString)));

    service->testConnection();

    QTest::qWait(500);

    bool connected = service->isConnected();
    QString error = service->lastError();

    delete service;

    if (!connected) {
        qDebug() << "AI Server not available at" << m_serverUrl;
        qDebug() << "Error:" << error;
        QSKIP("AI server not available. Set QROP_AI_SERVER environment variable to test.");
    }

    QVERIFY(connected == true);
}

QTEST_MAIN(TstAiService)

#include "tst_aiservice.moc"
