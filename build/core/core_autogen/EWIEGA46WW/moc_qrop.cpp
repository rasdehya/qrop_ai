/****************************************************************************
** Meta object code from reading C++ file 'qrop.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/qrop.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'qrop.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Qrop_t {
    QByteArrayData data[21];
    char stringdata0[203];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Qrop_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Qrop_t qt_meta_stringdata_Qrop = {
    {
QT_MOC_LITERAL(0, 0, 4), // "Qrop"
QT_MOC_LITERAL(1, 5, 4), // "info"
QT_MOC_LITERAL(2, 10, 0), // ""
QT_MOC_LITERAL(3, 11, 3), // "msg"
QT_MOC_LITERAL(4, 15, 5), // "error"
QT_MOC_LITERAL(5, 21, 3), // "err"
QT_MOC_LITERAL(6, 25, 20), // "languageNamesChanged"
QT_MOC_LITERAL(7, 46, 20), // "languageCodesChanged"
QT_MOC_LITERAL(8, 67, 12), // "loadDatabase"
QT_MOC_LITERAL(9, 80, 3), // "url"
QT_MOC_LITERAL(10, 84, 18), // "defaultDatabaseUrl"
QT_MOC_LITERAL(11, 103, 12), // "saveDatabase"
QT_MOC_LITERAL(12, 116, 4), // "from"
QT_MOC_LITERAL(13, 121, 2), // "to"
QT_MOC_LITERAL(14, 124, 14), // "isMobileDevice"
QT_MOC_LITERAL(15, 139, 4), // "news"
QT_MOC_LITERAL(16, 144, 9), // "QropNews*"
QT_MOC_LITERAL(17, 154, 9), // "buildInfo"
QT_MOC_LITERAL(18, 164, 10), // "BuildInfo*"
QT_MOC_LITERAL(19, 175, 13), // "languageNames"
QT_MOC_LITERAL(20, 189, 13) // "languageCodes"

    },
    "Qrop\0info\0\0msg\0error\0err\0languageNamesChanged\0"
    "languageCodesChanged\0loadDatabase\0url\0"
    "defaultDatabaseUrl\0saveDatabase\0from\0"
    "to\0isMobileDevice\0news\0QropNews*\0"
    "buildInfo\0BuildInfo*\0languageNames\0"
    "languageCodes"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Qrop[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       2,   84, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   64,    2, 0x06 /* Public */,
       4,    1,   67,    2, 0x06 /* Public */,
       6,    0,   70,    2, 0x06 /* Public */,
       7,    0,   71,    2, 0x06 /* Public */,

 // methods: name, argc, parameters, tag, flags
       8,    1,   72,    2, 0x02 /* Public */,
      10,    0,   75,    2, 0x02 /* Public */,
      11,    2,   76,    2, 0x02 /* Public */,
      14,    0,   81,    2, 0x02 /* Public */,
      15,    0,   82,    2, 0x02 /* Public */,
      17,    0,   83,    2, 0x02 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QString,    5,
    QMetaType::Void,
    QMetaType::Void,

 // methods: parameters
    QMetaType::Bool, QMetaType::QUrl,    9,
    QMetaType::QUrl,
    QMetaType::Bool, QMetaType::QUrl, QMetaType::QUrl,   12,   13,
    QMetaType::Bool,
    0x80000000 | 16,
    0x80000000 | 18,

 // properties: name, type, flags
      19, QMetaType::QStringList, 0x00495001,
      20, QMetaType::QStringList, 0x00495001,

 // properties: notify_signal_id
       2,
       3,

       0        // eod
};

void Qrop::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Qrop *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->info((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->error((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 2: _t->languageNamesChanged(); break;
        case 3: _t->languageCodesChanged(); break;
        case 4: { bool _r = _t->loadDatabase((*reinterpret_cast< const QUrl(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 5: { QUrl _r = _t->defaultDatabaseUrl();
            if (_a[0]) *reinterpret_cast< QUrl*>(_a[0]) = std::move(_r); }  break;
        case 6: { bool _r = _t->saveDatabase((*reinterpret_cast< const QUrl(*)>(_a[1])),(*reinterpret_cast< const QUrl(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 7: { bool _r = _t->isMobileDevice();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 8: { QropNews* _r = _t->news();
            if (_a[0]) *reinterpret_cast< QropNews**>(_a[0]) = std::move(_r); }  break;
        case 9: { BuildInfo* _r = _t->buildInfo();
            if (_a[0]) *reinterpret_cast< BuildInfo**>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Qrop::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Qrop::info)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Qrop::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Qrop::error)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Qrop::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Qrop::languageNamesChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Qrop::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Qrop::languageCodesChanged)) {
                *result = 3;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<Qrop *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QStringList*>(_v) = _t->languageNames(); break;
        case 1: *reinterpret_cast< QStringList*>(_v) = _t->languageCodes(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject Qrop::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_Qrop.data,
    qt_meta_data_Qrop,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Qrop::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Qrop::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Qrop.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "Singleton<Qrop>"))
        return static_cast< Singleton<Qrop>*>(this);
    return QObject::qt_metacast(_clname);
}

int Qrop::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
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
void Qrop::info(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void Qrop::error(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void Qrop::languageNamesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Qrop::languageCodesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
