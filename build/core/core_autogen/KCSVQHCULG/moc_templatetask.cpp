/****************************************************************************
** Meta object code from reading C++ file 'templatetask.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/dbutils/templatetask.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'templatetask.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TemplateTask_t {
    QByteArrayData data[18];
    char stringdata0[207];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TemplateTask_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TemplateTask_t qt_meta_stringdata_TemplateTask = {
    {
QT_MOC_LITERAL(0, 0, 12), // "TemplateTask"
QT_MOC_LITERAL(1, 13, 3), // "add"
QT_MOC_LITERAL(2, 17, 0), // ""
QT_MOC_LITERAL(3, 18, 3), // "map"
QT_MOC_LITERAL(4, 22, 14), // "addSuccessions"
QT_MOC_LITERAL(5, 37, 10), // "QList<int>"
QT_MOC_LITERAL(6, 48, 11), // "successions"
QT_MOC_LITERAL(7, 60, 12), // "weeksBetween"
QT_MOC_LITERAL(8, 73, 6), // "update"
QT_MOC_LITERAL(9, 80, 2), // "id"
QT_MOC_LITERAL(10, 83, 11), // "updateTasks"
QT_MOC_LITERAL(11, 95, 14), // "templateTaskId"
QT_MOC_LITERAL(12, 110, 24), // "addToCurrentApplications"
QT_MOC_LITERAL(13, 135, 29), // "removeFromCurrentApplications"
QT_MOC_LITERAL(14, 165, 5), // "apply"
QT_MOC_LITERAL(15, 171, 10), // "plantingId"
QT_MOC_LITERAL(16, 182, 9), // "applyList"
QT_MOC_LITERAL(17, 192, 14) // "plantingIdList"

    },
    "TemplateTask\0add\0\0map\0addSuccessions\0"
    "QList<int>\0successions\0weeksBetween\0"
    "update\0id\0updateTasks\0templateTaskId\0"
    "addToCurrentApplications\0"
    "removeFromCurrentApplications\0apply\0"
    "plantingId\0applyList\0plantingIdList"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TemplateTask[] = {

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
       8,    2,   64,    2, 0x02 /* Public */,
      10,    1,   69,    2, 0x02 /* Public */,
      12,    1,   72,    2, 0x02 /* Public */,
      13,    1,   75,    2, 0x02 /* Public */,
      14,    2,   78,    2, 0x02 /* Public */,
      16,    2,   83,    2, 0x02 /* Public */,

 // methods: parameters
    QMetaType::Int, QMetaType::QVariantMap,    3,
    0x80000000 | 5, QMetaType::Int, QMetaType::Int, QMetaType::QVariantMap,    6,    7,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::QVariantMap,    9,    3,
    QMetaType::Void, QMetaType::Int,   11,
    QMetaType::Void, QMetaType::Int,   11,
    QMetaType::Void, QMetaType::Int,   11,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   11,   15,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 5,   11,   17,

       0        // eod
};

void TemplateTask::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TemplateTask *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { int _r = _t->add((*reinterpret_cast< const QVariantMap(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 1: { QList<int> _r = _t->addSuccessions((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< const QVariantMap(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        case 2: _t->update((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QVariantMap(*)>(_a[2]))); break;
        case 3: _t->updateTasks((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->addToCurrentApplications((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->removeFromCurrentApplications((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 6: _t->apply((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 7: _t->applyList((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QList<int>(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 7:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 1:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TemplateTask::staticMetaObject = { {
    QMetaObject::SuperData::link<DatabaseUtility::staticMetaObject>(),
    qt_meta_stringdata_TemplateTask.data,
    qt_meta_data_TemplateTask,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TemplateTask::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TemplateTask::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TemplateTask.stringdata0))
        return static_cast<void*>(this);
    return DatabaseUtility::qt_metacast(_clname);
}

int TemplateTask::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
