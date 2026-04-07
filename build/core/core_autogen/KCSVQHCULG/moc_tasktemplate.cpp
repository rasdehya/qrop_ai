/****************************************************************************
** Meta object code from reading C++ file 'tasktemplate.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/dbutils/tasktemplate.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'tasktemplate.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TaskTemplate_t {
    QByteArrayData data[15];
    char stringdata0[155];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TaskTemplate_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TaskTemplate_t qt_meta_stringdata_TaskTemplate = {
    {
QT_MOC_LITERAL(0, 0, 12), // "TaskTemplate"
QT_MOC_LITERAL(1, 13, 9), // "duplicate"
QT_MOC_LITERAL(2, 23, 0), // ""
QT_MOC_LITERAL(3, 24, 2), // "id"
QT_MOC_LITERAL(4, 27, 5), // "apply"
QT_MOC_LITERAL(5, 33, 10), // "templateId"
QT_MOC_LITERAL(6, 44, 10), // "plantingId"
QT_MOC_LITERAL(7, 55, 11), // "transaction"
QT_MOC_LITERAL(8, 67, 9), // "applyList"
QT_MOC_LITERAL(9, 77, 10), // "QList<int>"
QT_MOC_LITERAL(10, 88, 14), // "plantingIdList"
QT_MOC_LITERAL(11, 103, 7), // "unapply"
QT_MOC_LITERAL(12, 111, 11), // "unapplyList"
QT_MOC_LITERAL(13, 123, 8), // "hasTasks"
QT_MOC_LITERAL(14, 132, 22) // "removeUncompletedTasks"

    },
    "TaskTemplate\0duplicate\0\0id\0apply\0"
    "templateId\0plantingId\0transaction\0"
    "applyList\0QList<int>\0plantingIdList\0"
    "unapply\0unapplyList\0hasTasks\0"
    "removeUncompletedTasks"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TaskTemplate[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // methods: name, argc, parameters, tag, flags
       1,    1,   54,    2, 0x02 /* Public */,
       4,    3,   57,    2, 0x02 /* Public */,
       4,    2,   64,    2, 0x22 /* Public | MethodCloned */,
       8,    2,   69,    2, 0x02 /* Public */,
      11,    2,   74,    2, 0x02 /* Public */,
      12,    2,   79,    2, 0x02 /* Public */,
      13,    1,   84,    2, 0x02 /* Public */,
      14,    1,   87,    2, 0x02 /* Public */,

 // methods: parameters
    QMetaType::Int, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Bool,    5,    6,    7,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    5,    6,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 9,    5,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    5,    6,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 9,    5,   10,
    QMetaType::Bool, QMetaType::Int,    5,
    QMetaType::Void, QMetaType::Int,    5,

       0        // eod
};

void TaskTemplate::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TaskTemplate *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { int _r = _t->duplicate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 1: _t->apply((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< bool(*)>(_a[3]))); break;
        case 2: _t->apply((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 3: _t->applyList((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QList<int>(*)>(_a[2]))); break;
        case 4: _t->unapply((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 5: _t->unapplyList((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QList<int>(*)>(_a[2]))); break;
        case 6: { bool _r = _t->hasTasks((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 7: _t->removeUncompletedTasks((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 1:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 5:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 1:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TaskTemplate::staticMetaObject = { {
    QMetaObject::SuperData::link<DatabaseUtility::staticMetaObject>(),
    qt_meta_stringdata_TaskTemplate.data,
    qt_meta_data_TaskTemplate,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TaskTemplate::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TaskTemplate::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TaskTemplate.stringdata0))
        return static_cast<void*>(this);
    return DatabaseUtility::qt_metacast(_clname);
}

int TaskTemplate::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = DatabaseUtility::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
