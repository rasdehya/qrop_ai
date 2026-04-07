/****************************************************************************
** Meta object code from reading C++ file 'task.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/dbutils/task.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'task.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Task_t {
    QByteArrayData data[50];
    char stringdata0[587];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Task_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Task_t qt_meta_stringdata_Task = {
    {
QT_MOC_LITERAL(0, 0, 4), // "Task"
QT_MOC_LITERAL(1, 5, 15), // "sowPlantTaskIds"
QT_MOC_LITERAL(2, 21, 18), // "std::pair<int,int>"
QT_MOC_LITERAL(3, 40, 0), // ""
QT_MOC_LITERAL(4, 41, 10), // "plantingId"
QT_MOC_LITERAL(5, 52, 3), // "add"
QT_MOC_LITERAL(6, 56, 3), // "map"
QT_MOC_LITERAL(7, 60, 14), // "addSuccessions"
QT_MOC_LITERAL(8, 75, 10), // "QList<int>"
QT_MOC_LITERAL(9, 86, 11), // "successions"
QT_MOC_LITERAL(10, 98, 12), // "weeksBetween"
QT_MOC_LITERAL(11, 111, 6), // "update"
QT_MOC_LITERAL(12, 118, 2), // "id"
QT_MOC_LITERAL(13, 121, 11), // "addPlanting"
QT_MOC_LITERAL(14, 133, 6), // "taskId"
QT_MOC_LITERAL(15, 140, 14), // "removePlanting"
QT_MOC_LITERAL(16, 155, 4), // "type"
QT_MOC_LITERAL(17, 160, 6), // "method"
QT_MOC_LITERAL(18, 167, 9), // "implement"
QT_MOC_LITERAL(19, 177, 11), // "description"
QT_MOC_LITERAL(20, 189, 4), // "year"
QT_MOC_LITERAL(21, 194, 5), // "color"
QT_MOC_LITERAL(22, 200, 12), // "assignedDate"
QT_MOC_LITERAL(23, 213, 8), // "duration"
QT_MOC_LITERAL(24, 222, 11), // "createTasks"
QT_MOC_LITERAL(25, 234, 12), // "plantingDate"
QT_MOC_LITERAL(26, 247, 12), // "completeTask"
QT_MOC_LITERAL(27, 260, 4), // "date"
QT_MOC_LITERAL(28, 265, 14), // "uncompleteTask"
QT_MOC_LITERAL(29, 280, 5), // "delay"
QT_MOC_LITERAL(30, 286, 5), // "weeks"
QT_MOC_LITERAL(31, 292, 13), // "plantingTasks"
QT_MOC_LITERAL(32, 306, 13), // "taskPlantings"
QT_MOC_LITERAL(33, 320, 15), // "updateTaskDates"
QT_MOC_LITERAL(34, 336, 22), // "duplicatePlantingTasks"
QT_MOC_LITERAL(35, 359, 16), // "sourcePlantingId"
QT_MOC_LITERAL(36, 376, 13), // "newPlantingId"
QT_MOC_LITERAL(37, 390, 19), // "removePlantingTasks"
QT_MOC_LITERAL(38, 410, 17), // "removeNurseryTask"
QT_MOC_LITERAL(39, 428, 11), // "addLocation"
QT_MOC_LITERAL(40, 440, 10), // "locationId"
QT_MOC_LITERAL(41, 451, 14), // "removeLocation"
QT_MOC_LITERAL(42, 466, 13), // "locationTasks"
QT_MOC_LITERAL(43, 480, 13), // "taskLocations"
QT_MOC_LITERAL(44, 494, 22), // "duplicateLocationTasks"
QT_MOC_LITERAL(45, 517, 16), // "sourceLocationId"
QT_MOC_LITERAL(46, 534, 13), // "newLocationId"
QT_MOC_LITERAL(47, 548, 19), // "removeLocationTasks"
QT_MOC_LITERAL(48, 568, 11), // "drawInfoMap"
QT_MOC_LITERAL(49, 580, 6) // "season"

    },
    "Task\0sowPlantTaskIds\0std::pair<int,int>\0"
    "\0plantingId\0add\0map\0addSuccessions\0"
    "QList<int>\0successions\0weeksBetween\0"
    "update\0id\0addPlanting\0taskId\0"
    "removePlanting\0type\0method\0implement\0"
    "description\0year\0color\0assignedDate\0"
    "duration\0createTasks\0plantingDate\0"
    "completeTask\0date\0uncompleteTask\0delay\0"
    "weeks\0plantingTasks\0taskPlantings\0"
    "updateTaskDates\0duplicatePlantingTasks\0"
    "sourcePlantingId\0newPlantingId\0"
    "removePlantingTasks\0removeNurseryTask\0"
    "addLocation\0locationId\0removeLocation\0"
    "locationTasks\0taskLocations\0"
    "duplicateLocationTasks\0sourceLocationId\0"
    "newLocationId\0removeLocationTasks\0"
    "drawInfoMap\0season"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Task[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      31,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // methods: name, argc, parameters, tag, flags
       1,    1,  169,    3, 0x02 /* Public */,
       5,    1,  172,    3, 0x02 /* Public */,
       7,    3,  175,    3, 0x02 /* Public */,
      11,    2,  182,    3, 0x02 /* Public */,
      13,    2,  187,    3, 0x02 /* Public */,
      15,    2,  192,    3, 0x02 /* Public */,
      16,    1,  197,    3, 0x02 /* Public */,
      17,    1,  200,    3, 0x02 /* Public */,
      18,    1,  203,    3, 0x02 /* Public */,
      19,    2,  206,    3, 0x02 /* Public */,
      21,    1,  211,    3, 0x02 /* Public */,
      22,    1,  214,    3, 0x02 /* Public */,
      23,    1,  217,    3, 0x02 /* Public */,
      24,    2,  220,    3, 0x02 /* Public */,
      26,    2,  225,    3, 0x02 /* Public */,
      26,    1,  230,    3, 0x02 /* Public */,
      28,    1,  233,    3, 0x02 /* Public */,
      29,    2,  236,    3, 0x02 /* Public */,
      31,    1,  241,    3, 0x02 /* Public */,
      32,    1,  244,    3, 0x02 /* Public */,
      33,    2,  247,    3, 0x02 /* Public */,
      34,    2,  252,    3, 0x02 /* Public */,
      37,    1,  257,    3, 0x02 /* Public */,
      38,    1,  260,    3, 0x02 /* Public */,
      39,    2,  263,    3, 0x02 /* Public */,
      41,    2,  268,    3, 0x02 /* Public */,
      42,    1,  273,    3, 0x02 /* Public */,
      43,    1,  276,    3, 0x02 /* Public */,
      44,    2,  279,    3, 0x02 /* Public */,
      47,    1,  284,    3, 0x02 /* Public */,
      48,    3,  287,    3, 0x02 /* Public */,

 // methods: parameters
    0x80000000 | 2, QMetaType::Int,    4,
    QMetaType::Int, QMetaType::QVariantMap,    6,
    0x80000000 | 8, QMetaType::Int, QMetaType::Int, QMetaType::QVariantMap,    9,   10,    6,
    QMetaType::Void, QMetaType::Int, QMetaType::QVariantMap,   12,    6,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    4,   14,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    4,   14,
    QMetaType::QString, QMetaType::Int,   14,
    QMetaType::QString, QMetaType::Int,   14,
    QMetaType::QString, QMetaType::Int,   14,
    QMetaType::QString, QMetaType::Int, QMetaType::Int,   14,   20,
    QMetaType::QString, QMetaType::Int,   14,
    QMetaType::QDate, QMetaType::Int,   14,
    QMetaType::Int, QMetaType::Int,   14,
    QMetaType::Void, QMetaType::Int, QMetaType::QDate,    4,   25,
    QMetaType::Void, QMetaType::Int, QMetaType::QDate,   14,   27,
    QMetaType::Void, QMetaType::Int,   14,
    QMetaType::Void, QMetaType::Int,   14,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   14,   30,
    0x80000000 | 8, QMetaType::Int,    4,
    0x80000000 | 8, QMetaType::Int,   14,
    QMetaType::Void, QMetaType::Int, QMetaType::QDate,    4,   25,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   35,   36,
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   40,   14,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   40,   14,
    0x80000000 | 8, QMetaType::Int,   40,
    0x80000000 | 8, QMetaType::Int,   14,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   45,   46,
    QMetaType::Void, QMetaType::Int,   40,
    QMetaType::QVariantMap, QMetaType::Int, QMetaType::Int, QMetaType::Int,   14,   49,   20,

       0        // eod
};

void Task::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Task *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { std::pair<int,int> _r = _t->sowPlantTaskIds((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< std::pair<int,int>*>(_a[0]) = std::move(_r); }  break;
        case 1: { int _r = _t->add((*reinterpret_cast< const QVariantMap(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 2: { QList<int> _r = _t->addSuccessions((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< const QVariantMap(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        case 3: _t->update((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QVariantMap(*)>(_a[2]))); break;
        case 4: _t->addPlanting((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 5: _t->removePlanting((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 6: { QString _r = _t->type((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 7: { QString _r = _t->method((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 8: { QString _r = _t->implement((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 9: { QString _r = _t->description((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 10: { QString _r = _t->color((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 11: { QDate _r = _t->assignedDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 12: { int _r = _t->duration((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 13: _t->createTasks((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QDate(*)>(_a[2]))); break;
        case 14: _t->completeTask((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QDate(*)>(_a[2]))); break;
        case 15: _t->completeTask((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 16: _t->uncompleteTask((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 17: _t->delay((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 18: { QList<int> _r = _t->plantingTasks((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        case 19: { QList<int> _r = _t->taskPlantings((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        case 20: _t->updateTaskDates((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QDate(*)>(_a[2]))); break;
        case 21: _t->duplicatePlantingTasks((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 22: _t->removePlantingTasks((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 23: _t->removeNurseryTask((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 24: _t->addLocation((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 25: _t->removeLocation((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 26: { QList<int> _r = _t->locationTasks((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        case 27: { QList<int> _r = _t->taskLocations((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        case 28: _t->duplicateLocationTasks((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 29: _t->removeLocationTasks((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 30: { QVariantMap _r = _t->drawInfoMap((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Task::staticMetaObject = { {
    QMetaObject::SuperData::link<DatabaseUtility::staticMetaObject>(),
    qt_meta_stringdata_Task.data,
    qt_meta_data_Task,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Task::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Task::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Task.stringdata0))
        return static_cast<void*>(this);
    return DatabaseUtility::qt_metacast(_clname);
}

int Task::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = DatabaseUtility::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 31)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 31;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 31)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 31;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
