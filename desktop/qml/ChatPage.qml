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

import QtQuick 2.11
import QtQuick.Controls 2.4
import QtQuick.Layouts 1.3
import QtQuick.Controls.Material 2.0
import Qt.labs.settings 1.0

import io.qrop.components 1.0

Page {
    id: page

    title: qsTr("Chat IA")
    focus: true
    topPadding: 0
    bottomPadding: 0
    leftPadding: 0
    rightPadding: 0
    Material.background: Material.color(Material.Grey, Material.Shade100)

    property var chatService: ChatService

    Settings {
        id: aiSettings
        category: "AI"
        property string serverUrl: "http://localhost:4096"
        property int agent: 0
        property int provider: 0
        property string model: "anthropic/claude-3.5-sonnet"
        property string apiKey: ""
        property bool aiEnabled: true
    }

    Component.onCompleted: {
        console.log(">>>>>>>>>>>> ChatPage.onCompleted START <<<<<<<<<<");
        console.log("Step 1: chatService is null?", chatService === null);
        console.log("Step 2: chatService type:", typeof chatService);
        console.log("Step 3: chatService has refreshProvidersFromOpenCode?", typeof chatService.refreshProvidersFromOpenCode);
        
        if (!chatService) {
            console.log("ERROR: chatService is NULL!");
            return;
        }
        
        console.log("Step 4: Calling setAgent...");
        chatService.setAgent(aiSettings.agent);
        console.log("Step 5: setAgent done");
        
        console.log("Step 6: Calling setProvider...");
        chatService.setProvider(aiSettings.provider);
        console.log("Step 7: setProvider done");
        
        console.log("Step 8: Calling setModel...");
        chatService.setModel(aiSettings.model);
        console.log("Step 9: setModel done");
        
        console.log("Step 10: Calling setServerUrl...");
        chatService.setServerUrl(aiSettings.serverUrl);
        console.log("Step 11: setServerUrl done");
        
        console.log("Step 12: Calling setApiKey...");
        chatService.setApiKey(aiSettings.apiKey);
        console.log("Step 13: setApiKey done");
        
        console.log("Step 14: Checking current values...");
        console.log("   currentAgent:", chatService.currentAgent);
        console.log("   currentProvider:", chatService.currentProvider);
        console.log("   currentModel:", chatService.currentModel);
        console.log("   fetchedProviders:", chatService.fetchedProviders);
        
        console.log("Step 15: About to call refreshProvidersFromOpenCode()");
        console.log("   typeof refreshProvidersFromOpenCode:", typeof chatService.refreshProvidersFromOpenCode);
        
        try {
            console.log("Step 16: EXECUTING refreshProvidersFromOpenCode() NOW");
            chatService.refreshProvidersFromOpenCode();
            console.log("Step 17: refreshProvidersFromOpenCode() RETURNED");
        } catch (e) {
            console.log("ERROR in refreshProvidersFromOpenCode:", e);
        }
        
        console.log("Step 18: After call, checking values...");
        console.log("   fetchedProviders:", chatService.fetchedProviders);
        
        var models = chatService.availableModels();
        console.log("Step 19: availableModels:", models.length, "models");
        
        console.log(">>>>>>>>>>>> ChatPage.onCompleted END <<<<<<<<<<");
    }

    Connections {
        target: chatService ? chatService : null
        function onProvidersFetched(providers) {
            console.log(">>>>>>>>>>>> ChatPage.onProvidersFetched START <<<<<<<<<<");
            console.log("providers.length:", providers.length);
            console.log("providers[0]:", providers[0]);
            console.log("providers[1]:", providers[1]);
            
            console.log("Calling availableModels()...");
            var models = chatService.availableModels();
            console.log("Got models.length:", models.length);
            console.log("Setting modelCombo.model...");
            modelCombo.model = models;
            console.log("modelCombo.model now has:", modelCombo.model.length, "items");
            console.log(">>>>>>>>>>>> ChatPage.onProvidersFetched END <<<<<<<<<<");
        }
    }

    Column {
        anchors.fill: parent
        spacing: 0

        Rectangle {
            id: statusBar
            width: parent.width
            height: 80
            color: (chatService && chatService.isConnected) ? Material.color(Material.Green, Material.Shade100) : 
                                           Material.color(Material.Red, Material.Shade100)

            Row {
                anchors.centerIn: parent
                spacing: 16

                ComboBox {
                    id: agentCombo
                    width: 120
                    model: chatService ? chatService.availableAgents() : []
                    currentIndex: aiSettings.agent
                    onCurrentIndexChanged: {
                        if (!chatService) return;
                        aiSettings.agent = currentIndex;
                        chatService.setAgent(currentIndex);
                        modelCombo.model = chatService.availableModels();
                        chatService.testWithModel();
                    }
                }

                ComboBox {
                    id: modelCombo
                    width: 300
                    model: []
                    currentIndex: 0
                    onCurrentIndexChanged: {
                        if (!chatService) return;
                        var models = chatService.availableModels();
                        if (currentIndex >= 0 && currentIndex < models.length) {
                            chatService.setModelIndex(currentIndex);
                            chatService.testWithModel();
                        }
                    }
                }

                TextField {
                    id: serverUrlInput
                    width: 180
                    text: aiSettings.serverUrl
                    placeholderText: qsTr("Server URL...")
                    onEditingFinished: {
                        aiSettings.serverUrl = text;
                        if (chatService) {
                            chatService.setServerUrl(text);
                        }
                    }
                }

                TextField {
                    id: apiKeyInput
                    width: 180
                    text: aiSettings.apiKey
                    placeholderText: qsTr("API Key...")
                    echoMode: TextInput.Password
                    onEditingFinished: {
                        aiSettings.apiKey = text;
                        if (chatService) {
                            chatService.setApiKey(text);
                        }
                    }
                }

                Text {
                    text: (chatService && chatService.isConnected) ? qsTr("Connecté") : qsTr("Déconnecté")
                    font.family: "Roboto Regular"
                    font.pixelSize: 14
                    verticalAlignment: Text.AlignVCenter
                }

                Button {
                    text: qsTr("Tester")
                    flat: true
                    enabled: chatService !== undefined
                    onClicked: {
                        if (chatService) {
                            chatService.testWithModel();
                        }
                    }
                }
            }
        }

        Rectangle {
            width: parent.width
            height: 40
            color: Material.color(Material.Grey, Material.Shade50)
            Row {
                anchors.centerIn: parent
                spacing: 8
                Text {
                    text: qsTr("Suggestions:")
                    font.family: "Roboto Regular"
                    font.pixelSize: 12
                    color: Material.color(Material.Grey)
                }
                Button {
                    text: qsTr("Quand semer mes tomates?")
                    flat: true
                    font.pixelSize: 12
                    enabled: chatService !== undefined
                    onClicked: {
                        if (chatService) {
                            chatService.sendChatMessage("Quand semer mes tomates?");
                        }
                    }
                }
                Button {
                    text: qsTr("Rotation après pommes de terre")
                    flat: true
                    font.pixelSize: 12
                    enabled: chatService !== undefined
                    onClicked: {
                        if (chatService) {
                            chatService.sendChatMessage("Quelle rotation après des pommes de terre?");
                        }
                    }
                }
                Button {
                    text: qsTr("Traitement pucerons")
                    flat: true
                    font.pixelSize: 12
                    enabled: chatService !== undefined
                    onClicked: {
                        if (chatService) {
                            chatService.sendChatMessage("Comment traiter les pucerons naturellement?");
                        }
                    }
                }
            }
        }

        ListView {
            id: messageList
            width: parent.width
            height: parent.height - 180
            clip: true
            model: (chatService && chatService.messages) ? chatService.messages : []

            delegate: Column {
                width: parent.width
                topPadding: 8
                bottomPadding: 8

                Rectangle {
                    width: parent.width - 16
                    x: 8
                    radius: 8
                    color: modelData.role === "user" ? Material.color(Material.Blue, Material.Shade100) : 
                                                      Material.color(Material.Grey, Material.Shade200)

                    Text {
                        x: 12
                        text: modelData.content
                        font.family: "Roboto Regular"
                        font.pixelSize: 14
                        wrapMode: Text.Wrap
                        width: parent.width - 24
                    }
                }

                Text {
                    text: modelData.timestamp || ""
                    font.family: "Roboto Regular"
                    font.pixelSize: 10
                    color: Material.color(Material.Grey)
                    anchors.right: parent.right
                }
            }
        }

        Rectangle {
            id: inputArea
            width: parent.width
            height: 80
            color: "white"
            border.color: Material.color(Material.Grey, Material.Shade300)
            border.width: 1

            Row {
                anchors.fill: parent
                anchors.margins: 8
                spacing: 8

                TextField {
                    id: messageInput
                    Layout.fillWidth: true
                    placeholderText: qsTr("Posez votre question...")
                    font.family: "Roboto Regular"
                    enabled: chatService !== undefined && (!chatService.isLoading) && aiSettings.aiEnabled && (chatService && chatService.isConnected)

                    onAccepted: sendButton.clicked()
                }

                Button {
                    id: sendButton
                    text: qsTr("Envoyer")
                    highlighted: true
                    enabled: messageInput.text.length > 0 && chatService !== undefined && (!chatService.isLoading) && aiSettings.aiEnabled && (chatService && chatService.isConnected)

                    onClicked: {
                        if (chatService) {
                            chatService.sendChatMessage(messageInput.text);
                            messageInput.text = "";
                        }
                    }
                }
            }
        }

        Rectangle {
            width: parent.width
            height: (chatService && chatService.isLoading) ? 4 : 0
            color: Material.color(Material.Blue)
        }
    }
}
