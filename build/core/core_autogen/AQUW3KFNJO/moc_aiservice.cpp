/****************************************************************************
** Meta object code from reading C++ file 'aiservice.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/ai/aiservice.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'aiservice.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_AIService_t {
    QByteArrayData data[76];
    char stringdata0[962];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_AIService_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_AIService_t qt_meta_stringdata_AIService = {
    {
QT_MOC_LITERAL(0, 0, 9), // "AIService"
QT_MOC_LITERAL(1, 10, 16), // "serverUrlChanged"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 3), // "url"
QT_MOC_LITERAL(4, 32, 23), // "connectionStatusChanged"
QT_MOC_LITERAL(5, 56, 9), // "connected"
QT_MOC_LITERAL(6, 66, 14), // "loadingChanged"
QT_MOC_LITERAL(7, 81, 7), // "loading"
QT_MOC_LITERAL(8, 89, 16), // "responseReceived"
QT_MOC_LITERAL(9, 106, 8), // "response"
QT_MOC_LITERAL(10, 115, 13), // "errorOccurred"
QT_MOC_LITERAL(11, 129, 5), // "error"
QT_MOC_LITERAL(12, 135, 16), // "sessionIdChanged"
QT_MOC_LITERAL(13, 152, 9), // "sessionId"
QT_MOC_LITERAL(14, 162, 12), // "modelChanged"
QT_MOC_LITERAL(15, 175, 5), // "model"
QT_MOC_LITERAL(16, 181, 15), // "providerChanged"
QT_MOC_LITERAL(17, 197, 8), // "provider"
QT_MOC_LITERAL(18, 206, 13), // "modelsFetched"
QT_MOC_LITERAL(19, 220, 6), // "models"
QT_MOC_LITERAL(20, 227, 16), // "providersFetched"
QT_MOC_LITERAL(21, 244, 9), // "providers"
QT_MOC_LITERAL(22, 254, 22), // "onNetworkReplyFinished"
QT_MOC_LITERAL(23, 277, 14), // "onNetworkError"
QT_MOC_LITERAL(24, 292, 27), // "QNetworkReply::NetworkError"
QT_MOC_LITERAL(25, 320, 16), // "onSessionCreated"
QT_MOC_LITERAL(26, 337, 15), // "onModelsFetched"
QT_MOC_LITERAL(27, 353, 24), // "onOpenCodeModelsReceived"
QT_MOC_LITERAL(28, 378, 8), // "setAgent"
QT_MOC_LITERAL(29, 387, 9), // "AgentType"
QT_MOC_LITERAL(30, 397, 5), // "agent"
QT_MOC_LITERAL(31, 403, 11), // "setProvider"
QT_MOC_LITERAL(32, 415, 11), // "APIProvider"
QT_MOC_LITERAL(33, 427, 8), // "setModel"
QT_MOC_LITERAL(34, 436, 7), // "modelId"
QT_MOC_LITERAL(35, 444, 9), // "setApiKey"
QT_MOC_LITERAL(36, 454, 3), // "key"
QT_MOC_LITERAL(37, 458, 14), // "testConnection"
QT_MOC_LITERAL(38, 473, 11), // "sendMessage"
QT_MOC_LITERAL(39, 485, 7), // "message"
QT_MOC_LITERAL(40, 493, 7), // "context"
QT_MOC_LITERAL(41, 501, 13), // "cancelRequest"
QT_MOC_LITERAL(42, 515, 13), // "createSession"
QT_MOC_LITERAL(43, 529, 12), // "currentAgent"
QT_MOC_LITERAL(44, 542, 15), // "availableAgents"
QT_MOC_LITERAL(45, 558, 15), // "currentProvider"
QT_MOC_LITERAL(46, 574, 16), // "setProviderIndex"
QT_MOC_LITERAL(47, 591, 5), // "index"
QT_MOC_LITERAL(48, 597, 18), // "availableProviders"
QT_MOC_LITERAL(49, 616, 12), // "currentModel"
QT_MOC_LITERAL(50, 629, 13), // "setModelIndex"
QT_MOC_LITERAL(51, 643, 15), // "availableModels"
QT_MOC_LITERAL(52, 659, 17), // "allOpenCodeModels"
QT_MOC_LITERAL(53, 677, 16), // "fetchedProviders"
QT_MOC_LITERAL(54, 694, 13), // "fetchedModels"
QT_MOC_LITERAL(55, 708, 18), // "fetchModelsFromAPI"
QT_MOC_LITERAL(56, 727, 22), // "fetchOpenCodeProviders"
QT_MOC_LITERAL(57, 750, 18), // "loadOpenCodeConfig"
QT_MOC_LITERAL(58, 769, 13), // "testWithModel"
QT_MOC_LITERAL(59, 783, 28), // "refreshProvidersFromOpenCode"
QT_MOC_LITERAL(60, 812, 9), // "serverUrl"
QT_MOC_LITERAL(61, 822, 11), // "isConnected"
QT_MOC_LITERAL(62, 834, 9), // "isLoading"
QT_MOC_LITERAL(63, 844, 9), // "lastError"
QT_MOC_LITERAL(64, 854, 6), // "Status"
QT_MOC_LITERAL(65, 861, 12), // "Disconnected"
QT_MOC_LITERAL(66, 874, 10), // "Connecting"
QT_MOC_LITERAL(67, 885, 9), // "Connected"
QT_MOC_LITERAL(68, 895, 5), // "Error"
QT_MOC_LITERAL(69, 901, 8), // "OpenCode"
QT_MOC_LITERAL(70, 910, 6), // "Hermes"
QT_MOC_LITERAL(71, 917, 10), // "OpenRouter"
QT_MOC_LITERAL(72, 928, 6), // "Ollama"
QT_MOC_LITERAL(73, 935, 7), // "Mistral"
QT_MOC_LITERAL(74, 943, 6), // "Google"
QT_MOC_LITERAL(75, 950, 11) // "AntiGravity"

    },
    "AIService\0serverUrlChanged\0\0url\0"
    "connectionStatusChanged\0connected\0"
    "loadingChanged\0loading\0responseReceived\0"
    "response\0errorOccurred\0error\0"
    "sessionIdChanged\0sessionId\0modelChanged\0"
    "model\0providerChanged\0provider\0"
    "modelsFetched\0models\0providersFetched\0"
    "providers\0onNetworkReplyFinished\0"
    "onNetworkError\0QNetworkReply::NetworkError\0"
    "onSessionCreated\0onModelsFetched\0"
    "onOpenCodeModelsReceived\0setAgent\0"
    "AgentType\0agent\0setProvider\0APIProvider\0"
    "setModel\0modelId\0setApiKey\0key\0"
    "testConnection\0sendMessage\0message\0"
    "context\0cancelRequest\0createSession\0"
    "currentAgent\0availableAgents\0"
    "currentProvider\0setProviderIndex\0index\0"
    "availableProviders\0currentModel\0"
    "setModelIndex\0availableModels\0"
    "allOpenCodeModels\0fetchedProviders\0"
    "fetchedModels\0fetchModelsFromAPI\0"
    "fetchOpenCodeProviders\0loadOpenCodeConfig\0"
    "testWithModel\0refreshProvidersFromOpenCode\0"
    "serverUrl\0isConnected\0isLoading\0"
    "lastError\0Status\0Disconnected\0Connecting\0"
    "Connected\0Error\0OpenCode\0Hermes\0"
    "OpenRouter\0Ollama\0Mistral\0Google\0"
    "AntiGravity"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_AIService[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      40,   14, // methods
       6,  294, // properties
       3,  318, // enums/sets
       0,    0, // constructors
       0,       // flags
      10,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  214,    2, 0x06 /* Public */,
       4,    1,  217,    2, 0x06 /* Public */,
       6,    1,  220,    2, 0x06 /* Public */,
       8,    1,  223,    2, 0x06 /* Public */,
      10,    1,  226,    2, 0x06 /* Public */,
      12,    1,  229,    2, 0x06 /* Public */,
      14,    1,  232,    2, 0x06 /* Public */,
      16,    1,  235,    2, 0x06 /* Public */,
      18,    1,  238,    2, 0x06 /* Public */,
      20,    1,  241,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      22,    0,  244,    2, 0x08 /* Private */,
      23,    1,  245,    2, 0x08 /* Private */,
      25,    0,  248,    2, 0x08 /* Private */,
      26,    0,  249,    2, 0x08 /* Private */,
      27,    0,  250,    2, 0x08 /* Private */,

 // methods: name, argc, parameters, tag, flags
      28,    1,  251,    2, 0x02 /* Public */,
      31,    1,  254,    2, 0x02 /* Public */,
      33,    1,  257,    2, 0x02 /* Public */,
      35,    1,  260,    2, 0x02 /* Public */,
      37,    0,  263,    2, 0x02 /* Public */,
      38,    2,  264,    2, 0x02 /* Public */,
      38,    1,  269,    2, 0x22 /* Public | MethodCloned */,
      41,    0,  272,    2, 0x02 /* Public */,
      42,    0,  273,    2, 0x02 /* Public */,
      43,    0,  274,    2, 0x02 /* Public */,
      44,    0,  275,    2, 0x02 /* Public */,
      45,    0,  276,    2, 0x02 /* Public */,
      46,    1,  277,    2, 0x02 /* Public */,
      48,    0,  280,    2, 0x02 /* Public */,
      49,    0,  281,    2, 0x02 /* Public */,
      50,    1,  282,    2, 0x02 /* Public */,
      51,    0,  285,    2, 0x02 /* Public */,
      52,    0,  286,    2, 0x02 /* Public */,
      53,    0,  287,    2, 0x02 /* Public */,
      54,    0,  288,    2, 0x02 /* Public */,
      55,    0,  289,    2, 0x02 /* Public */,
      56,    0,  290,    2, 0x02 /* Public */,
      57,    0,  291,    2, 0x02 /* Public */,
      58,    0,  292,    2, 0x02 /* Public */,
      59,    0,  293,    2, 0x02 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::Bool,    5,
    QMetaType::Void, QMetaType::Bool,    7,
    QMetaType::Void, QMetaType::QString,    9,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void, QMetaType::QString,   13,
    QMetaType::Void, QMetaType::QString,   15,
    QMetaType::Void, QMetaType::Int,   17,
    QMetaType::Void, QMetaType::QStringList,   19,
    QMetaType::Void, QMetaType::QVariantList,   21,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 24,   11,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // methods: parameters
    QMetaType::Void, 0x80000000 | 29,   30,
    QMetaType::Void, 0x80000000 | 32,   17,
    QMetaType::Void, QMetaType::QString,   34,
    QMetaType::Void, QMetaType::QString,   36,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QVariantMap,   39,   40,
    QMetaType::Void, QMetaType::QString,   39,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::QString,
    QMetaType::QStringList,
    QMetaType::QString,
    QMetaType::Void, QMetaType::Int,   47,
    QMetaType::QStringList,
    QMetaType::QString,
    QMetaType::Void, QMetaType::Int,   47,
    QMetaType::QStringList,
    QMetaType::QStringList,
    QMetaType::QVariantList,
    QMetaType::QStringList,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      60, QMetaType::QString, 0x00495103,
      61, QMetaType::Bool, 0x00495001,
      62, QMetaType::Bool, 0x00495001,
      63, QMetaType::QString, 0x00495001,
      13, QMetaType::QString, 0x00495001,
      15, QMetaType::QString, 0x00495001,

 // properties: notify_signal_id
       0,
       1,
       2,
       4,
       5,
       6,

 // enums: name, alias, flags, count, data
      64,   64, 0x0,    4,  333,
      29,   29, 0x0,    2,  341,
      32,   32, 0x0,    5,  345,

 // enum data: key, value
      65, uint(AIService::Disconnected),
      66, uint(AIService::Connecting),
      67, uint(AIService::Connected),
      68, uint(AIService::Error),
      69, uint(AIService::OpenCode),
      70, uint(AIService::Hermes),
      71, uint(AIService::OpenRouter),
      72, uint(AIService::Ollama),
      73, uint(AIService::Mistral),
      74, uint(AIService::Google),
      75, uint(AIService::AntiGravity),

       0        // eod
};

void AIService::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<AIService *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->serverUrlChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->connectionStatusChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 2: _t->loadingChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 3: _t->responseReceived((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 4: _t->errorOccurred((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 5: _t->sessionIdChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 6: _t->modelChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 7: _t->providerChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 8: _t->modelsFetched((*reinterpret_cast< const QStringList(*)>(_a[1]))); break;
        case 9: _t->providersFetched((*reinterpret_cast< const QVariantList(*)>(_a[1]))); break;
        case 10: _t->onNetworkReplyFinished(); break;
        case 11: _t->onNetworkError((*reinterpret_cast< QNetworkReply::NetworkError(*)>(_a[1]))); break;
        case 12: _t->onSessionCreated(); break;
        case 13: _t->onModelsFetched(); break;
        case 14: _t->onOpenCodeModelsReceived(); break;
        case 15: _t->setAgent((*reinterpret_cast< AgentType(*)>(_a[1]))); break;
        case 16: _t->setProvider((*reinterpret_cast< APIProvider(*)>(_a[1]))); break;
        case 17: _t->setModel((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 18: _t->setApiKey((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 19: _t->testConnection(); break;
        case 20: _t->sendMessage((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QVariantMap(*)>(_a[2]))); break;
        case 21: _t->sendMessage((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 22: _t->cancelRequest(); break;
        case 23: _t->createSession(); break;
        case 24: { QString _r = _t->currentAgent();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 25: { QStringList _r = _t->availableAgents();
            if (_a[0]) *reinterpret_cast< QStringList*>(_a[0]) = std::move(_r); }  break;
        case 26: { QString _r = _t->currentProvider();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 27: _t->setProviderIndex((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 28: { QStringList _r = _t->availableProviders();
            if (_a[0]) *reinterpret_cast< QStringList*>(_a[0]) = std::move(_r); }  break;
        case 29: { QString _r = _t->currentModel();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 30: _t->setModelIndex((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 31: { QStringList _r = _t->availableModels();
            if (_a[0]) *reinterpret_cast< QStringList*>(_a[0]) = std::move(_r); }  break;
        case 32: { QStringList _r = _t->allOpenCodeModels();
            if (_a[0]) *reinterpret_cast< QStringList*>(_a[0]) = std::move(_r); }  break;
        case 33: { QVariantList _r = _t->fetchedProviders();
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 34: { QStringList _r = _t->fetchedModels();
            if (_a[0]) *reinterpret_cast< QStringList*>(_a[0]) = std::move(_r); }  break;
        case 35: _t->fetchModelsFromAPI(); break;
        case 36: _t->fetchOpenCodeProviders(); break;
        case 37: _t->loadOpenCodeConfig(); break;
        case 38: _t->testWithModel(); break;
        case 39: _t->refreshProvidersFromOpenCode(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 11:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QNetworkReply::NetworkError >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (AIService::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::serverUrlChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (AIService::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::connectionStatusChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (AIService::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::loadingChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (AIService::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::responseReceived)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (AIService::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::errorOccurred)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (AIService::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::sessionIdChanged)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (AIService::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::modelChanged)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (AIService::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::providerChanged)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (AIService::*)(const QStringList & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::modelsFetched)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (AIService::*)(const QVariantList & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AIService::providersFetched)) {
                *result = 9;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<AIService *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->serverUrl(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->isConnected(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->isLoading(); break;
        case 3: *reinterpret_cast< QString*>(_v) = _t->lastError(); break;
        case 4: *reinterpret_cast< QString*>(_v) = _t->sessionId(); break;
        case 5: *reinterpret_cast< QString*>(_v) = _t->currentModel(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<AIService *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setServerUrl(*reinterpret_cast< QString*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject AIService::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_AIService.data,
    qt_meta_data_AIService,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *AIService::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AIService::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_AIService.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int AIService::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 40)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 40;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 40)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 40;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 6;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void AIService::serverUrlChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void AIService::connectionStatusChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void AIService::loadingChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void AIService::responseReceived(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void AIService::errorOccurred(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void AIService::sessionIdChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void AIService::modelChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void AIService::providerChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void AIService::modelsFetched(const QStringList & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void AIService::providersFetched(const QVariantList & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
