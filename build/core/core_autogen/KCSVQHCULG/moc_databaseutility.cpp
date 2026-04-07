/****************************************************************************
** Meta object code from reading C++ file 'databaseutility.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/dbutils/databaseutility.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'databaseutility.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_DatabaseUtility_t {
    QByteArrayData data[17];
    char stringdata0[148];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_DatabaseUtility_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_DatabaseUtility_t qt_meta_stringdata_DatabaseUtility = {
    {
QT_MOC_LITERAL(0, 0, 15), // "DatabaseUtility"
QT_MOC_LITERAL(1, 16, 9), // "mapFromId"
QT_MOC_LITERAL(2, 26, 0), // ""
QT_MOC_LITERAL(3, 27, 9), // "tableName"
QT_MOC_LITERAL(4, 37, 2), // "id"
QT_MOC_LITERAL(5, 40, 3), // "add"
QT_MOC_LITERAL(6, 44, 3), // "map"
QT_MOC_LITERAL(7, 48, 6), // "update"
QT_MOC_LITERAL(8, 55, 10), // "updateList"
QT_MOC_LITERAL(9, 66, 10), // "QList<int>"
QT_MOC_LITERAL(10, 77, 6), // "idList"
QT_MOC_LITERAL(11, 84, 9), // "duplicate"
QT_MOC_LITERAL(12, 94, 13), // "duplicateList"
QT_MOC_LITERAL(13, 108, 6), // "remove"
QT_MOC_LITERAL(14, 115, 10), // "removeList"
QT_MOC_LITERAL(15, 126, 8), // "rollback"
QT_MOC_LITERAL(16, 135, 12) // "commonValues"

    },
    "DatabaseUtility\0mapFromId\0\0tableName\0"
    "id\0add\0map\0update\0updateList\0QList<int>\0"
    "idList\0duplicate\0duplicateList\0remove\0"
    "removeList\0rollback\0commonValues"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_DatabaseUtility[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // methods: name, argc, parameters, tag, flags
       1,    2,   69,    2, 0x02 /* Public */,
       1,    1,   74,    2, 0x02 /* Public */,
       5,    1,   77,    2, 0x02 /* Public */,
       7,    2,   80,    2, 0x02 /* Public */,
       8,    2,   85,    2, 0x02 /* Public */,
      11,    1,   90,    2, 0x02 /* Public */,
      12,    1,   93,    2, 0x02 /* Public */,
      13,    1,   96,    2, 0x02 /* Public */,
      14,    1,   99,    2, 0x02 /* Public */,
      15,    0,  102,    2, 0x02 /* Public */,
      16,    1,  103,    2, 0x02 /* Public */,

 // methods: parameters
    QMetaType::QVariantMap, QMetaType::QString, QMetaType::Int,    3,    4,
    QMetaType::QVariantMap, QMetaType::Int,    4,
    QMetaType::Int, QMetaType::QVariantMap,    6,
    QMetaType::Void, QMetaType::Int, QMetaType::QVariantMap,    4,    6,
    QMetaType::Void, 0x80000000 | 9, QMetaType::QVariantMap,   10,    6,
    QMetaType::Int, QMetaType::Int,    4,
    QMetaType::Void, 0x80000000 | 9,   10,
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void, 0x80000000 | 9,   10,
    QMetaType::Void,
    QMetaType::QVariantMap, 0x80000000 | 9,   10,

       0        // eod
};

void DatabaseUtility::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<DatabaseUtility *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { QVariantMap _r = _t->mapFromId((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 1: { QVariantMap _r = _t->mapFromId((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 2: { int _r = _t->add((*reinterpret_cast< const QVariantMap(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 3: _t->update((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QVariantMap(*)>(_a[2]))); break;
        case 4: _t->updateList((*reinterpret_cast< const QList<int>(*)>(_a[1])),(*reinterpret_cast< const QVariantMap(*)>(_a[2]))); break;
        case 5: { int _r = _t->duplicate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 6: _t->duplicateList((*reinterpret_cast< const QList<int>(*)>(_a[1]))); break;
        case 7: _t->remove((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 8: _t->removeList((*reinterpret_cast< const QList<int>(*)>(_a[1]))); break;
        case 9: _t->rollback(); break;
        case 10: { QVariantMap _r = _t->commonValues((*reinterpret_cast< const QList<int>(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 4:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 6:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 8:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 10:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject DatabaseUtility::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_DatabaseUtility.data,
    qt_meta_data_DatabaseUtility,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *DatabaseUtility::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DatabaseUtility::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_DatabaseUtility.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int DatabaseUtility::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
