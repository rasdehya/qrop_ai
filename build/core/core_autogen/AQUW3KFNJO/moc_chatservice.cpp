/****************************************************************************
** Meta object code from reading C++ file 'chatservice.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/ai/chatservice.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'chatservice.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ChatService_t {
    QByteArrayData data[26];
    char stringdata0[286];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ChatService_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ChatService_t qt_meta_stringdata_ChatService = {
    {
QT_MOC_LITERAL(0, 0, 11), // "ChatService"
QT_MOC_LITERAL(1, 12, 15), // "messagesChanged"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 15), // "messageReceived"
QT_MOC_LITERAL(4, 45, 7), // "message"
QT_MOC_LITERAL(5, 53, 11), // "messageSent"
QT_MOC_LITERAL(6, 65, 18), // "onResponseReceived"
QT_MOC_LITERAL(7, 84, 8), // "response"
QT_MOC_LITERAL(8, 93, 15), // "sendChatMessage"
QT_MOC_LITERAL(9, 109, 9), // "clearChat"
QT_MOC_LITERAL(10, 119, 11), // "loadContext"
QT_MOC_LITERAL(11, 131, 7), // "context"
QT_MOC_LITERAL(12, 139, 8), // "setAgent"
QT_MOC_LITERAL(13, 148, 5), // "agent"
QT_MOC_LITERAL(14, 154, 11), // "setProvider"
QT_MOC_LITERAL(15, 166, 8), // "provider"
QT_MOC_LITERAL(16, 175, 8), // "setModel"
QT_MOC_LITERAL(17, 184, 7), // "modelId"
QT_MOC_LITERAL(18, 192, 9), // "setApiKey"
QT_MOC_LITERAL(19, 202, 3), // "key"
QT_MOC_LITERAL(20, 206, 12), // "setServerUrl"
QT_MOC_LITERAL(21, 219, 3), // "url"
QT_MOC_LITERAL(22, 223, 18), // "fetchModelsFromAPI"
QT_MOC_LITERAL(23, 242, 22), // "fetchOpenCodeProviders"
QT_MOC_LITERAL(24, 265, 8), // "messages"
QT_MOC_LITERAL(25, 274, 11) // "hasMessages"

    },
    "ChatService\0messagesChanged\0\0"
    "messageReceived\0message\0messageSent\0"
    "onResponseReceived\0response\0sendChatMessage\0"
    "clearChat\0loadContext\0context\0setAgent\0"
    "agent\0setProvider\0provider\0setModel\0"
    "modelId\0setApiKey\0key\0setServerUrl\0"
    "url\0fetchModelsFromAPI\0fetchOpenCodeProviders\0"
    "messages\0hasMessages"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ChatService[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      14,   14, // methods
       2,  118, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   84,    2, 0x06 /* Public */,
       3,    1,   85,    2, 0x06 /* Public */,
       5,    1,   88,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    1,   91,    2, 0x08 /* Private */,

 // methods: name, argc, parameters, tag, flags
       8,    1,   94,    2, 0x02 /* Public */,
       9,    0,   97,    2, 0x02 /* Public */,
      10,    1,   98,    2, 0x02 /* Public */,
      12,    1,  101,    2, 0x02 /* Public */,
      14,    1,  104,    2, 0x02 /* Public */,
      16,    1,  107,    2, 0x02 /* Public */,
      18,    1,  110,    2, 0x02 /* Public */,
      20,    1,  113,    2, 0x02 /* Public */,
      22,    0,  116,    2, 0x02 /* Public */,
      23,    0,  117,    2, 0x02 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void, QMetaType::QString,    4,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    7,

 // methods: parameters
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QVariantMap,   11,
    QMetaType::Void, QMetaType::Int,   13,
    QMetaType::Void, QMetaType::Int,   15,
    QMetaType::Void, QMetaType::QString,   17,
    QMetaType::Void, QMetaType::QString,   19,
    QMetaType::Void, QMetaType::QString,   21,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      24, QMetaType::QVariantList, 0x00495001,
      25, QMetaType::Bool, 0x00495001,

 // properties: notify_signal_id
       0,
       0,

       0        // eod
};

void ChatService::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ChatService *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->messagesChanged(); break;
        case 1: _t->messageReceived((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 2: _t->messageSent((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->onResponseReceived((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 4: _t->sendChatMessage((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 5: _t->clearChat(); break;
        case 6: _t->loadContext((*reinterpret_cast< const QVariantMap(*)>(_a[1]))); break;
        case 7: _t->setAgent((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 8: _t->setProvider((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 9: _t->setModel((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 10: _t->setApiKey((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 11: _t->setServerUrl((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 12: _t->fetchModelsFromAPI(); break;
        case 13: _t->fetchOpenCodeProviders(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ChatService::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChatService::messagesChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ChatService::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChatService::messageReceived)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ChatService::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChatService::messageSent)) {
                *result = 2;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ChatService *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<QVariant>*>(_v) = _t->messages(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->hasMessages(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject ChatService::staticMetaObject = { {
    QMetaObject::SuperData::link<AIService::staticMetaObject>(),
    qt_meta_stringdata_ChatService.data,
    qt_meta_data_ChatService,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ChatService::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChatService::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ChatService.stringdata0))
        return static_cast<void*>(this);
    return AIService::qt_metacast(_clname);
}

int ChatService::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = AIService::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 14;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 2;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void ChatService::messagesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ChatService::messageReceived(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void ChatService::messageSent(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
