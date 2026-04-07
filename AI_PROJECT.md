# Qrop - Améliorations IA

## Contexte

Qrop est une application de gestion de cultures pour maraîchers, développée en Qt/QML/C++ avec SQLite. Elle permet la planification saisonnière, la gestion des tâches, le suivi des récoltes et la cartographie des parcelles.

L'intégration d'IA vise à transformer Qrop en un véritable assistant intelligent pour les maraîchers, en exploitant un serveur OpenCode ou Hermes existant connecté aux modèles OpenRouter gratuits.

---

## Architecture

### Providers Supportés

| Provider | URL par défaut | Description |
|----------|---------------|-------------|
| **OpenCode** | `http://localhost:4096` | Serveur OpenCode local (défaut) |
| Hermes | `http://192.168.1.100:8000` | Serveur Hermes existant |
| OpenRouter | API directe | API OpenRouter (nécessite clé API) |

### Configuration

L'URL du serveur est configurable via l'interface (ChatPage.qml) ou par défaut `http://localhost:4096`.

### Client Qrop
- Intégration native Qt/C++
- Cache local pour optimiser les appels
- Mode offline dégradé si serveur inaccessible
- Choix du provider via ComboBox

---

## Fonctionnalités Implémentées

### 1. Chat IA Intégré ✅

**Statut:** Implémenté

**Description:**
Assistant conversationnel accessible depuis une nouvelle page "AI Chat" permettant aux maraîchers de poser des questions sur leurs cultures, tâches, et pratiques culturales.

**Fonctionnalités:**
- Interface de chat stylisée Material Design
- Historique de conversation (session en cours)
- Suggestions de prompts (quick actions):
  - "Quand semer mes tomates?"
  - "Rotation après pommes de terre"
  - "Traitement pucerons"
- Indicateur de statut (connecté/déconnecté)
- Sélecteur de provider (OpenCode/Hermes/OpenRouter)
- Champ de configuration de l'URL du serveur

**Fichiers:**
- `core/ai/aiservice.h/cpp` - Service IA de base
- `core/ai/chatservice.h/cpp` - Service de chat
- `desktop/qml/ChatPage.qml` - Interface utilisateur

---

## Fonctionnalités à Implémenter

### 2. Suggestions de Dates de Semis/Plantation

**Description:**
Analyse automatique des plantations existantes et proposition intelligente de dates de semis et plantation basées sur:
- Historique des cultures de l'exploitation
- Type de variété
- Région/climat (paramétrable)
- Modèle IA avec contexte

**Fonctionnalités:**
- Bouton "Obtenir une suggestion" dans les formulaires
- Analyse des données existantes pour le contexte
- Proposition de dates avec explication
- Possibilité d'accepter ou ignorer

**Implémentation:**
- Modification de `PlantingForm.qml`
- `CropAdviceService.cpp` avec prompt engineeré
- Extraction des données via `PlantingModel`

---

### 3. Génération Automatique de Tâches

**Description:**
Assistant permettant de générer automatiquement des listes de tâches pour une plantation donnée, basé sur les meilleures pratiques culturales.

**Fonctionnalités:**
- Sélection d'une plantation
- Demande de génération de tâches
- Révision des tâches proposées avant ajout
- Intégration avec le système de tâches existant

**Implémentation:**
- Nouvelle vue `TaskGenerator.qml`
- `TaskGenerationService.cpp`
- Insertion via `TaskModel`

---

### 4. Assistant Rédaction de Notes

**Description:**
Aide à la rédaction de notes plus riches et structurées pour les plantations.

**Fonctionnalités:**
- Suggestions de structuration
- Correction orthographique améliorée
- Suggestions de mots-clés basés sur le contenu
- Résumé de notes longues

**Implémentation:**
- Amélioration de `NotesEditPage.qml`
- Service de suggestions intégré

---

### 5. Analyse Prédictive des pics de travail

**Description:**
Analyse du calendrier des tâches pour identifier les périodes de forte activité et proposer des ajustements.

**Fonctionnalités:**
- Dashboard récapitulatif des semaines chargées
- Alertes visuelles pour les surcharges
- Suggestions de rééquilibrage
- Comparaison avec les années précédentes

**Implémentation:**
- Nouveau panneau dans `OverviewPage.qml` ou `ChartsPage.qml`
- `WorkloadAnalysisService.cpp`

---

### 6. Optimisation des Commandes de Semences

**Description:**
Analyse des plantations planifiées et suggestion des quantités de semences à commander.

**Fonctionnalités:**
- Calcul des besoins basé sur surfaces et densités
- Comparaison avec stocks existants
- Génération de liste d'achat
- Intégration avec la liste de semences existante

**Implémentation:**
- Amélioration de `SeedsPage.qml`
- `SeedOrderService.cpp`

---

### 7. Recommandations de Rotation

**Description:**
Analyse de l'historique des parcelles et suggestion de rotations optimales.

**Fonctionnalités:**
- Historique visible par parcelle
- Score de risque (familles successives identiques)
- Suggestions de cultures alternatives
- Explications contextuelles

**Implémentation:**
- Amélioration de `MapPage.qml`
- `RotationService.cpp`

---

## Services Implémentés

### Structure des fichiers

```
core/ai/
├── aiservice.h          ✅ Service IA de base (multi-provider)
├── aiservice.cpp
├── chatservice.h        ✅ Service de chat
└── chatservice.cpp
```

### Architecture AIService

```cpp
class AIService : public QObject {
    Q_OBJECT
    
    enum ProviderType {
        OpenCode,    // http://localhost:4096
        Hermes,      // http://192.168.1.100:8000
        OpenRouter   // API directe
    };
    
    Q_PROPERTY(QString serverUrl READ serverUrl WRITE setServerUrl)
    Q_PROPERTY(bool isConnected READ isConnected)
    Q_PROPERTY(bool isLoading READ isLoading)
    Q_PROPERTY(QString sessionId READ sessionId)
    
    Q_INVOKABLE void setProvider(ProviderType provider);
    Q_INVOKABLE void testConnection();
    Q_INVOKABLE void sendMessage(const QString &message, const QVariantMap &context = {});
    Q_INVOKABLE void createSession();
};
```

---

## Modèles de Prompts

### Chat Général
```
Tu es un assistant expert en agriculture maraîchère, particulièrement en permaculture et agriculture biologique.
Tu répond de manière concise et pratique aux questions des maraîchers.
Si on te demande une date, réponse uniquement par la date au format ISO (YYYY-MM-DD) suivi d'une brève explication.

Contexte de l'exploitation: {exploitation_context}

Question: {user_question}
```

### Suggestions de semis
```
Basé sur les données suivantes de l'exploitation:
- Variété: {variety_name}
- Type: {planting_type}
- Année précédente: {previous_data}
- Région: {region}

Donne-moi une date recommandée de semis avec une brève explication.
Réponds uniquement par date + explication courte.
```

### Génération de tâches
```
Génère une liste de tâches pour une plantation de {crop_name}.
Pour chaque tâche, indique:
- Nom de la tâche
- Fréquence recommandée
- Période (semaine/mois après semis)
Formate en JSON.
```

---

## Tests

### Fichier de test

`tests/tst_aiservice.cpp` - Tests unitaires pour AIService

### Tests implémentés

1. `test_serviceCreation` - Vérifie que le service se crée correctement
2. `test_setServerUrl` - Test le changement d'URL du serveur
3. `test_parseResponse` - Test le parsing JSON
4. `test_buildPayload` - Test la création du payload
5. `test_connectionSkipIfUnavailable` - Test la connexion (skip si serveur non dispo)

### Compiler et exécuter les tests

```bash
cd /home/remi/projects/qrop
mkdir build && cd build
cmake ..
make -j4

# Lancer tous les tests
ctest

# Lancer seulement le test IA
ctest -R TstAiService -V
```

---

## Priorités

1. **Phase 1 (Essentiel) - Terminé:**
   - ✅ Chat IA intégré
   - ✅ Configuration (provider, URL)
   - ✅ Tests unitaires

2. **Phase 2 (Valeur ajoutée):**
   - Suggestions de dates de semis
   - Génération de tâches
   - Analyse prédictive

3. **Phase 3 (Avancé):**
   - Optimisation commandes
   - Rotation
   - Notes intelligentes

---

## Contraintes Techniques

- Mode dégradé si serveur inaccessible
- Cache des réponses fréquentes
- Pas de données sensibles envoyées sans consentement
- Respect du quota OpenRouter gratuit

---

## Projets Futurs

### Vision par IA
- Identification des maladies/ravageurs via caméra
- Modèle de vision local ou API dédiée
- Intégration avec composant photo existant

### Multimodal
- Analyse de photos de plantations
- Conseils visuels contextuels
- Suivi de croissance par image

---

## Ressources

- OpenCode: https://opencode.ai
- OpenCode Server: https://opencode.ai/docs/server
- Hermes-Agent: https://github.com/Idosal/hermes-agent
- OpenRouter: https://openrouter.ai

---

## Pour Commencer

### 1. Démarrer OpenCode

```bash
# Terminal 1: Démarrer le serveur OpenCode
opencode serve
```

### 2. Compiler Qrop

```bash
# Terminal 2: Compiler Qrop
cd /home/remi/projects/qrop
mkdir build && cd build
cmake ..
make -j4
```

### 3. Lancer Qrop

```bash
./qrop
```

Aller dans "AI Chat" et le chat IA sera connecté à OpenCode.
