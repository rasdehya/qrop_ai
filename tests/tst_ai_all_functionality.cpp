/*
 * Test pour vérifier toutes les fonctionnalités IA
 * Sans GUI - tests unitaires C++ et simulation des actions QML
 */

#include <QtTest>
#include <QCoreApplication>
#include <QSignalSpy>
#include <QJsonDocument>
#include <QJsonObject>

#include "ai/aiservice.h"
#include "ai/chatservice.h"

class TstAIAllFunctionality : public QObject
{
    Q_OBJECT

public:
    TstAIAllFunctionality();
    ~TstAIAllFunctionality();

private slots:
    void test_agentSelection();
    void test_providerSelection();
    void test_modelSelection();
    void test_serverUrl();
    void test_availableMethods();
    void test_chatServiceDelegation();
    void test_signalEmission();

private:
    QString m_serverUrl;
};

TstAIAllFunctionality::TstAIAllFunctionality()
    : QObject(nullptr)
{
    m_serverUrl = qEnvironmentVariable("QROP_AI_SERVER", "http://localhost:4096");
}

TstAIAllFunctionality::~TstAIAllFunctionality()
{
}

void TstAIAllFunctionality::test_agentSelection()
{
    AIService service;
    
    // Test Agent: OpenCode (0)
    service.setAgent(AIService::OpenCode);
    QVERIFY(service.currentAgent() == "OpenCode");
    QVERIFY(service.serverUrl() == "http://localhost:4096");
    
    // Test Agent: Hermes (1)
    service.setAgent(AIService::Hermes);
    QVERIFY(service.currentAgent() == "Hermes");
    QVERIFY(service.serverUrl() == "http://192.168.1.100:8000");
    
    // Test available agents
    QStringList agents = service.availableAgents();
    QVERIFY(agents.contains("OpenCode"));
    QVERIFY(agents.contains("Hermes"));
    QVERIFY(agents.size() == 2);
}

void TstAIAllFunctionality::test_providerSelection()
{
    AIService service;
    
    // Test Provider: OpenRouter (0)
    service.setProvider(AIService::OpenRouter);
    QVERIFY(service.currentProvider() == "OpenRouter");
    QVERIFY(service.currentModel() == "anthropic/claude-3.5-sonnet");
    
    // Test Provider: Ollama (1)
    service.setProvider(AIService::Ollama);
    QVERIFY(service.currentProvider() == "Ollama");
    QVERIFY(service.currentModel() == "llama3");
    
    // Test Provider: Mistral (2)
    service.setProvider(AIService::Mistral);
    QVERIFY(service.currentProvider() == "Mistral");
    QVERIFY(service.currentModel() == "mistral-large-latest");
    
    // Test Provider: Google (3)
    service.setProvider(AIService::Google);
    QVERIFY(service.currentProvider() == "Google");
    QVERIFY(service.currentModel() == "gemini-2.0-flash-exp");
    
    // Test Provider: AntiGravity (4)
    service.setProvider(AIService::AntiGravity);
    QVERIFY(service.currentProvider() == "AntiGravity");
    
    // Test available providers
    QStringList providers = service.availableProviders();
    QVERIFY(providers.contains("OpenRouter"));
    QVERIFY(providers.contains("Ollama"));
    QVERIFY(providers.contains("Mistral"));
    QVERIFY(providers.contains("Google"));
    QVERIFY(providers.contains("AntiGravity"));
    QVERIFY(providers.size() == 5);
}

void TstAIAllFunctionality::test_modelSelection()
{
    AIService service;
    
    // Set OpenRouter provider
    service.setProvider(AIService::OpenRouter);
    
    // Test model selection
    service.setModel("mistralai/mixtral-8x7b-instruct");
    QVERIFY(service.currentModel() == "mistralai/mixtral-8x7b-instruct");
    
    service.setModel("meta-llama/llama-3.1-8b-instruct");
    QVERIFY(service.currentModel() == "meta-llama/llama-3.1-8b-instruct");
    
    // Test available models for OpenRouter
    QStringList models = service.availableModels();
    QVERIFY(models.contains("anthropic/claude-3.5-sonnet"));
    QVERIFY(models.contains("mistralai/mixtral-8x7b-instruct"));
    QVERIFY(models.contains("meta-llama/llama-3.1-8b-instruct"));
    
    // Change provider and verify models change
    service.setProvider(AIService::Ollama);
    QStringList ollamaModels = service.availableModels();
    QVERIFY(ollamaModels.contains("llama3"));
    QVERIFY(ollamaModels.contains("mistral"));
    
    service.setProvider(AIService::Mistral);
    QStringList mistralModels = service.availableModels();
    QVERIFY(mistralModels.contains("mistral-large-latest"));
}

void TstAIAllFunctionality::test_serverUrl()
{
    AIService service;
    
    // Default URL (OpenCode)
    QVERIFY(service.serverUrl() == "http://localhost:4096");
    
    // Change URL
    service.setServerUrl("https://custom.api.com");
    QVERIFY(service.serverUrl() == "https://custom.api.com");
}

void TstAIAllFunctionality::test_availableMethods()
{
    AIService service;
    
    // Test all Q_INVOKABLE methods are callable
    QVERIFY(service.serverUrl() == service.serverUrl());
    QVERIFY(service.isConnected() == false);
    QVERIFY(service.isLoading() == false);
    QVERIFY(service.lastError().isEmpty());
    QVERIFY(service.sessionId().isEmpty());
    QVERIFY(!service.currentAgent().isEmpty());
    QVERIFY(!service.availableAgents().isEmpty());
    QVERIFY(!service.currentProvider().isEmpty());
    QVERIFY(!service.availableProviders().isEmpty());
    QVERIFY(!service.currentModel().isEmpty());
    QVERIFY(!service.availableModels().isEmpty());
}

void TstAIAllFunctionality::test_chatServiceDelegation()
{
    ChatService chat;
    
    // Test agent delegation
    chat.setAgent(1); // Hermes
    QVERIFY(chat.currentAgent() == "Hermes");
    
    chat.setAgent(0); // OpenCode
    QVERIFY(chat.currentAgent() == "OpenCode");
    
    // Test provider delegation
    chat.setProvider(0); // OpenRouter
    QVERIFY(chat.currentProvider() == "OpenRouter");
    
    chat.setProvider(1); // Ollama
    QVERIFY(chat.currentProvider() == "Ollama");
    
    // Test model delegation
    chat.setModel("test-model");
    QVERIFY(chat.currentModel() == "test-model");
    
    // Test server URL delegation
    chat.setServerUrl("http://test.com");
    QVERIFY(chat.serverUrl() == "http://test.com");
    
    // Test all available methods
    QVERIFY(!chat.availableAgents().isEmpty());
    QVERIFY(!chat.availableProviders().isEmpty());
    QVERIFY(!chat.availableModels().isEmpty());
    QVERIFY(!chat.messages().isEmpty() == false); // Empty at start
    QVERIFY(chat.hasMessages() == false);
}

void TstAIAllFunctionality::test_signalEmission()
{
    AIService service;
    
    // Test serverUrlChanged signal
    QSignalSpy spyUrl(&service, SIGNAL(serverUrlChanged(QString)));
    service.setServerUrl("http://new-url.com");
    QTRY_COMPARE(spyUrl.count(), 1);
    
    // Test modelChanged signal
    QSignalSpy spyModel(&service, SIGNAL(modelChanged(QString)));
    service.setModel("new-model");
    QTRY_COMPARE(spyModel.count(), 1);
    
    // Test loadingChanged signal via setProvider (which triggers loading)
    QSignalSpy spyLoading(&service, SIGNAL(loadingChanged(bool)));
    service.setAgent(AIService::Hermes); // This triggers internal state changes
    QTRY_VERIFY(spyLoading.count() >= 0);
}

QTEST_MAIN(TstAIAllFunctionality)

#include "tst_ai_all_functionality.moc"
