/****************************************************************************
** Meta object code from reading C++ file 'templatetaskmodel.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/models/templatetaskmodel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'templatetaskmodel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TemplateTaskModel_t {
    QByteArrayData data[8];
    char stringdata0[126];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TemplateTaskModel_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TemplateTaskModel_t qt_meta_stringdata_TemplateTaskModel = {
    {
QT_MOC_LITERAL(0, 0, 17), // "TemplateTaskModel"
QT_MOC_LITERAL(1, 18, 21), // "taskTemplateIdChanged"
QT_MOC_LITERAL(2, 40, 0), // ""
QT_MOC_LITERAL(3, 41, 23), // "templateDateTypeChanged"
QT_MOC_LITERAL(4, 65, 17), // "beforeDateChanged"
QT_MOC_LITERAL(5, 83, 14), // "taskTemplateId"
QT_MOC_LITERAL(6, 98, 16), // "templateDateType"
QT_MOC_LITERAL(7, 115, 10) // "beforeDate"

    },
    "TemplateTaskModel\0taskTemplateIdChanged\0"
    "\0templateDateTypeChanged\0beforeDateChanged\0"
    "taskTemplateId\0templateDateType\0"
    "beforeDate"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TemplateTaskModel[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       3,   32, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   29,    2, 0x06 /* Public */,
       3,    0,   30,    2, 0x06 /* Public */,
       4,    0,   31,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
       5, QMetaType::Int, 0x00495103,
       6, QMetaType::Int, 0x00495103,
       7, QMetaType::Bool, 0x00495103,

 // properties: notify_signal_id
       0,
       1,
       2,

       0        // eod
};

void TemplateTaskModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TemplateTaskModel *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->taskTemplateIdChanged(); break;
        case 1: _t->templateDateTypeChanged(); break;
        case 2: _t->beforeDateChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TemplateTaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TemplateTaskModel::taskTemplateIdChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (TemplateTaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TemplateTaskModel::templateDateTypeChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (TemplateTaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TemplateTaskModel::beforeDateChanged)) {
                *result = 2;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<TemplateTaskModel *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< int*>(_v) = _t->taskTemplateId(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->templateDateType(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->beforeDate(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<TemplateTaskModel *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setTaskTemplateId(*reinterpret_cast< int*>(_v)); break;
        case 1: _t->setTemplateDateType(*reinterpret_cast< int*>(_v)); break;
        case 2: _t->setBeforeDate(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
    (void)_a;
}

QT_INIT_METAOBJECT const QMetaObject TemplateTaskModel::staticMetaObject = { {
    QMetaObject::SuperData::link<SortFilterProxyModel::staticMetaObject>(),
    qt_meta_stringdata_TemplateTaskModel.data,
    qt_meta_data_TemplateTaskModel,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TemplateTaskModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TemplateTaskModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TemplateTaskModel.stringdata0))
        return static_cast<void*>(this);
    return SortFilterProxyModel::qt_metacast(_clname);
}

int TemplateTaskModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = SortFilterProxyModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 3;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 3;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void TemplateTaskModel::taskTemplateIdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void TemplateTaskModel::templateDateTypeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void TemplateTaskModel::beforeDateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
