/****************************************************************************
** Meta object code from reading C++ file 'taskmodel.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/models/taskmodel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'taskmodel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TaskModel_t {
    QByteArrayData data[16];
    char stringdata0[170];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TaskModel_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TaskModel_t qt_meta_stringdata_TaskModel = {
    {
QT_MOC_LITERAL(0, 0, 9), // "TaskModel"
QT_MOC_LITERAL(1, 10, 11), // "dateChanged"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 11), // "weekChanged"
QT_MOC_LITERAL(4, 35, 11), // "yearChanged"
QT_MOC_LITERAL(5, 47, 15), // "showDoneChanged"
QT_MOC_LITERAL(6, 63, 14), // "showDueChanged"
QT_MOC_LITERAL(7, 78, 18), // "showOverdueChanged"
QT_MOC_LITERAL(8, 97, 17), // "plantingIdChanged"
QT_MOC_LITERAL(9, 115, 4), // "date"
QT_MOC_LITERAL(10, 120, 4), // "week"
QT_MOC_LITERAL(11, 125, 4), // "year"
QT_MOC_LITERAL(12, 130, 8), // "showDone"
QT_MOC_LITERAL(13, 139, 7), // "showDue"
QT_MOC_LITERAL(14, 147, 11), // "showOverdue"
QT_MOC_LITERAL(15, 159, 10) // "plantingId"

    },
    "TaskModel\0dateChanged\0\0weekChanged\0"
    "yearChanged\0showDoneChanged\0showDueChanged\0"
    "showOverdueChanged\0plantingIdChanged\0"
    "date\0week\0year\0showDone\0showDue\0"
    "showOverdue\0plantingId"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TaskModel[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       7,   56, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   49,    2, 0x06 /* Public */,
       3,    0,   50,    2, 0x06 /* Public */,
       4,    0,   51,    2, 0x06 /* Public */,
       5,    0,   52,    2, 0x06 /* Public */,
       6,    0,   53,    2, 0x06 /* Public */,
       7,    0,   54,    2, 0x06 /* Public */,
       8,    0,   55,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
       9, QMetaType::QDate, 0x00495003,
      10, QMetaType::Int, 0x00495103,
      11, QMetaType::Int, 0x00495103,
      12, QMetaType::Bool, 0x00495103,
      13, QMetaType::Bool, 0x00495103,
      14, QMetaType::Bool, 0x00495103,
      15, QMetaType::Int, 0x00495103,

 // properties: notify_signal_id
       0,
       1,
       2,
       3,
       4,
       5,
       6,

       0        // eod
};

void TaskModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TaskModel *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->dateChanged(); break;
        case 1: _t->weekChanged(); break;
        case 2: _t->yearChanged(); break;
        case 3: _t->showDoneChanged(); break;
        case 4: _t->showDueChanged(); break;
        case 5: _t->showOverdueChanged(); break;
        case 6: _t->plantingIdChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TaskModel::dateChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (TaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TaskModel::weekChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (TaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TaskModel::yearChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (TaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TaskModel::showDoneChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (TaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TaskModel::showDueChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (TaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TaskModel::showOverdueChanged)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (TaskModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TaskModel::plantingIdChanged)) {
                *result = 6;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<TaskModel *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QDate*>(_v) = _t->date(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->week(); break;
        case 2: *reinterpret_cast< int*>(_v) = _t->year(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->showDone(); break;
        case 4: *reinterpret_cast< bool*>(_v) = _t->showDue(); break;
        case 5: *reinterpret_cast< bool*>(_v) = _t->showOverdue(); break;
        case 6: *reinterpret_cast< int*>(_v) = _t->plantingId(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<TaskModel *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setFilterDate(*reinterpret_cast< QDate*>(_v)); break;
        case 1: _t->setWeek(*reinterpret_cast< int*>(_v)); break;
        case 2: _t->setYear(*reinterpret_cast< int*>(_v)); break;
        case 3: _t->setShowDone(*reinterpret_cast< bool*>(_v)); break;
        case 4: _t->setShowDue(*reinterpret_cast< bool*>(_v)); break;
        case 5: _t->setShowOverdue(*reinterpret_cast< bool*>(_v)); break;
        case 6: _t->setPlantingId(*reinterpret_cast< int*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
    (void)_a;
}

QT_INIT_METAOBJECT const QMetaObject TaskModel::staticMetaObject = { {
    QMetaObject::SuperData::link<SortFilterProxyModel::staticMetaObject>(),
    qt_meta_stringdata_TaskModel.data,
    qt_meta_data_TaskModel,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TaskModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TaskModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TaskModel.stringdata0))
        return static_cast<void*>(this);
    return SortFilterProxyModel::qt_metacast(_clname);
}

int TaskModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = SortFilterProxyModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 7;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 7;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void TaskModel::dateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void TaskModel::weekChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void TaskModel::yearChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void TaskModel::showDoneChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void TaskModel::showDueChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void TaskModel::showOverdueChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void TaskModel::plantingIdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
