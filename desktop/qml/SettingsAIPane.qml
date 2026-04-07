import QtQuick 2.9
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import QtQuick.Controls.Material 2.2
import Qt.labs.settings 1.0

import io.qrop.components 1.0

Pane {
    id: pane

    property int paneWidth
    property var chatService: ChatService

    signal close();

    Material.elevation: 0
    Material.background: Units.pageColor
    padding: 0
    anchors.fill: parent

    Pane {
        id: backgroundPane
        Material.background: "white"
        Material.elevation: 2
        anchors { top: parent.top; bottom: parent.bottom; horizontalCenter: parent.horizontalCenter }
        width: paneWidth
    }

    Column {
        anchors.fill: parent

        RowLayout {
            id: rowLayout
            spacing: Units.smallSpacing
            width: paneWidth
            anchors.horizontalCenter: parent.horizontalCenter

            ToolButton {
                id: backButton
                text: "\ue5c4"
                font.family: "Material Icons"
                onClicked: pane.close()
            }

            PaneTitle {
                text: qsTr("AI Settings")
                topPadding: backButton.height / 2
            }
        }

        Settings {
            id: aiSettings
            category: "AI"
            property int agent: 0
            property int provider: 0
            property string model: "anthropic/claude-3.5-sonnet"
            property string serverUrl: "http://localhost:4096"
            property string apiKey: ""
        }

        Component.onCompleted: {
            if (chatService) {
                chatService.setAgent(aiSettings.agent);
                chatService.setProvider(aiSettings.provider);
                chatService.setModel(aiSettings.model);
                chatService.setApiKey(aiSettings.apiKey);
                
                chatService.refreshProvidersFromOpenCode();
            }
        }

        Connections {
            target: chatService ? chatService : null
            function onProvidersFetched(providers) {
                console.log("Settings - Providers fetched:", providers.length);
            }
        }

        Column {
            width: paneWidth - Units.mediumSpacing * 2
            anchors.horizontalCenter: parent.horizontalCenter
            topPadding: Units.mediumSpacing
            spacing: Units.mediumSpacing

            SettingsPane {
                width: parent.width

                ColumnLayout {
                    width: parent.width
                    spacing: Units.smallSpacing

                    Label {
                        text: qsTr("Agent")
                        font.family: "Roboto Regular"
                        font.pixelSize: Units.fontSizeBodyAndButton
                    }

                    ComboBox {
                        id: agentCombo
                        width: parent.width
                        model: ["OpenCode", "Hermes"]
                        currentIndex: aiSettings.agent
                        onCurrentIndexChanged: {
                            aiSettings.agent = currentIndex;
                            if (chatService) {
                                chatService.setAgent(currentIndex);
                                chatService.testConnection();
                            }
                        }
                    }
                }
            }

            SettingsPane {
                width: parent.width

                ColumnLayout {
                    width: parent.width
                    spacing: Units.smallSpacing

                    Label {
                        text: qsTr("Provider")
                        font.family: "Roboto Regular"
                        font.pixelSize: Units.fontSizeBodyAndButton
                    }

                    ComboBox {
                        id: providerCombo
                        width: parent.width
                        model: ["OpenRouter", "Ollama", "Mistral", "Google", "AntiGravity"]
                        currentIndex: aiSettings.provider
                        onCurrentIndexChanged: {
                            aiSettings.provider = currentIndex;
                            if (chatService) {
                                chatService.setProvider(currentIndex);
                                var models = chatService.availableModels();
                                if (models.length > 0) {
                                    aiSettings.model = models[0];
                                    chatService.setModel(models[0]);
                                }
                            }
                        }
                    }
                }
            }

            SettingsPane {
                width: parent.width

                ColumnLayout {
                    width: parent.width
                    spacing: Units.smallSpacing

                    Label {
                        text: qsTr("Model")
                        font.family: "Roboto Regular"
                        font.pixelSize: Units.fontSizeBodyAndButton
                    }

                    ComboBox {
                        id: modelCombo
                        width: parent.width
                        model: chatService ? chatService.availableModels() : []
                        currentIndex: 0
                        onCurrentIndexChanged: {
                            var modelList = modelCombo.model;
                            if (modelList && modelList.length > currentIndex) {
                                var selectedModel = modelList[currentIndex];
                                aiSettings.model = selectedModel;
                                if (chatService) {
                                    chatService.setModel(selectedModel);
                                }
                            }
                        }
                    }
                }
            }

            SettingsPane {
                width: parent.width

                ColumnLayout {
                    width: parent.width
                    spacing: Units.smallSpacing

                    Label {
                        text: qsTr("Server URL")
                        font.family: "Roboto Regular"
                        font.pixelSize: Units.fontSizeBodyAndButton
                    }

                    TextField {
                        id: serverUrlField
                        text: aiSettings.serverUrl
                        width: parent.width

                        onEditingFinished: {
                            aiSettings.serverUrl = text;
                            if (chatService) {
                                chatService.setServerUrl(text);
                            }
                        }
                    }
                }
            }

            SettingsPane {
                width: parent.width

                ColumnLayout {
                    width: parent.width
                    spacing: Units.smallSpacing

                    Label {
                        text: qsTr("API Key (OpenRouter)")
                        font.family: "Roboto Regular"
                        font.pixelSize: Units.fontSizeBodyAndButton
                    }

                    TextField {
                        id: apiKeyField
                        text: aiSettings.apiKey
                        width: parent.width
                        echoMode: TextInput.Password
                        placeholderText: qsTr("Your OpenRouter API key...")

                        onEditingFinished: {
                            aiSettings.apiKey = text;
                            if (chatService) {
                                chatService.setApiKey(text);
                            }
                        }
                    }
                }
            }

            SettingsPane {
                width: parent.width

                ColumnLayout {
                    width: parent.width
                    spacing: Units.smallSpacing

                    Label {
                        text: qsTr("Status")
                        font.family: "Roboto Regular"
                        font.pixelSize: Units.fontSizeBodyAndButton
                    }

                    Row {
                        spacing: 8

                        Text {
                            text: (chatService && chatService.isConnected) ? qsTr("Connected") : qsTr("Disconnected")
                            font.family: "Roboto Regular"
                            font.pixelSize: Units.fontSizeBodyAndButton
                            color: (chatService && chatService.isConnected) ? Material.color(Material.Green) : Material.color(Material.Red)
                        }

                        Button {
                            text: qsTr("Test Connection")
                            onClicked: {
                                if (chatService) {
                                    if (aiSettings.model) {
                                        chatService.setModel(aiSettings.model);
                                    }
                                    chatService.testConnection();
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
