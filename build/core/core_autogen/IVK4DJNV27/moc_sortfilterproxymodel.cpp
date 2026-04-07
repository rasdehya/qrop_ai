/****************************************************************************
** Meta object code from reading C++ file 'sortfilterproxymodel.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/models/sortfilterproxymodel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'sortfilterproxymodel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SortFilterProxyModel_t {
    QByteArrayData data[25];
    char stringdata0[286];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SortFilterProxyModel_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SortFilterProxyModel_t qt_meta_stringdata_SortFilterProxyModel = {
    {
QT_MOC_LITERAL(0, 0, 20), // "SortFilterProxyModel"
QT_MOC_LITERAL(1, 21, 19), // "filterStringChanged"
QT_MOC_LITERAL(2, 41, 0), // ""
QT_MOC_LITERAL(3, 42, 17), // "filterYearChanged"
QT_MOC_LITERAL(4, 60, 19), // "filterSeasonChanged"
QT_MOC_LITERAL(5, 80, 17), // "sortColumnChanged"
QT_MOC_LITERAL(6, 98, 16), // "sortOrderChanged"
QT_MOC_LITERAL(7, 115, 16), // "selectionChanged"
QT_MOC_LITERAL(8, 132, 12), // "countChanged"
QT_MOC_LITERAL(9, 145, 17), // "dataChangedForAll"
QT_MOC_LITERAL(10, 163, 6), // "idList"
QT_MOC_LITERAL(11, 170, 10), // "QList<int>"
QT_MOC_LITERAL(12, 181, 5), // "rowId"
QT_MOC_LITERAL(13, 187, 3), // "row"
QT_MOC_LITERAL(14, 191, 5), // "idRow"
QT_MOC_LITERAL(15, 197, 2), // "id"
QT_MOC_LITERAL(16, 200, 11), // "resetFilter"
QT_MOC_LITERAL(17, 212, 7), // "refresh"
QT_MOC_LITERAL(18, 220, 10), // "refreshRow"
QT_MOC_LITERAL(19, 231, 12), // "filterString"
QT_MOC_LITERAL(20, 244, 4), // "year"
QT_MOC_LITERAL(21, 249, 6), // "season"
QT_MOC_LITERAL(22, 256, 10), // "sortColumn"
QT_MOC_LITERAL(23, 267, 9), // "sortOrder"
QT_MOC_LITERAL(24, 277, 8) // "rowCount"

    },
    "SortFilterProxyModel\0filterStringChanged\0"
    "\0filterYearChanged\0filterSeasonChanged\0"
    "sortColumnChanged\0sortOrderChanged\0"
    "selectionChanged\0countChanged\0"
    "dataChangedForAll\0idList\0QList<int>\0"
    "rowId\0row\0idRow\0id\0resetFilter\0refresh\0"
    "refreshRow\0filterString\0year\0season\0"
    "sortColumn\0sortOrder\0rowCount"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SortFilterProxyModel[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      14,   14, // methods
       6,  104, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   84,    2, 0x06 /* Public */,
       3,    0,   85,    2, 0x06 /* Public */,
       4,    0,   86,    2, 0x06 /* Public */,
       5,    0,   87,    2, 0x06 /* Public */,
       6,    0,   88,    2, 0x06 /* Public */,
       7,    0,   89,    2, 0x06 /* Public */,
       8,    0,   90,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    0,   91,    2, 0x0a /* Public */,

 // methods: name, argc, parameters, tag, flags
      10,    0,   92,    2, 0x02 /* Public */,
      12,    1,   93,    2, 0x02 /* Public */,
      14,    1,   96,    2, 0x02 /* Public */,
      16,    0,   99,    2, 0x02 /* Public */,
      17,    0,  100,    2, 0x02 /* Public */,
      18,    1,  101,    2, 0x02 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,

 // methods: parameters
    0x80000000 | 11,
    QMetaType::Int, QMetaType::Int,   13,
    QMetaType::Int, QMetaType::Int,   15,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   13,

 // properties: name, type, flags
      19, QMetaType::QString, 0x00495003,
      20, QMetaType::Int, 0x00495003,
      21, QMetaType::Int, 0x00495003,
      22, QMetaType::QString, 0x00495103,
      23, QMetaType::QString, 0x00495103,
      24, QMetaType::Int, 0x00495001,

 // properties: notify_signal_id
       0,
       1,
       2,
       3,
       4,
       6,

       0        // eod
};

void SortFilterProxyModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SortFilterProxyModel *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->filterStringChanged(); break;
        case 1: _t->filterYearChanged(); break;
        case 2: _t->filterSeasonChanged(); break;
        case 3: _t->sortColumnChanged(); break;
        case 4: _t->sortOrderChanged(); break;
        case 5: _t->selectionChanged(); break;
        case 6: _t->countChanged(); break;
        case 7: _t->dataChangedForAll(); break;
        case 8: { QList<int> _r = _t->idList();
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        case 9: { int _r = _t->rowId((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 10: { int _r = _t->idRow((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 11: _t->resetFilter(); break;
        case 12: _t->refresh(); break;
        case 13: _t->refreshRow((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (SortFilterProxyModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SortFilterProxyModel::filterStringChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (SortFilterProxyModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SortFilterProxyModel::filterYearChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (SortFilterProxyModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SortFilterProxyModel::filterSeasonChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (SortFilterProxyModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SortFilterProxyModel::sortColumnChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (SortFilterProxyModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SortFilterProxyModel::sortOrderChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (SortFilterProxyModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SortFilterProxyModel::selectionChanged)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (SortFilterProxyModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SortFilterProxyModel::countChanged)) {
                *result = 6;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<SortFilterProxyModel *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->filterString(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->filterYear(); break;
        case 2: *reinterpret_cast< int*>(_v) = _t->filterSeason(); break;
        case 3: *reinterpret_cast< QString*>(_v) = _t->sortColumn(); break;
        case 4: *reinterpret_cast< QString*>(_v) = _t->sortOrder(); break;
        case 5: *reinterpret_cast< int*>(_v) = _t->rowCount(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<SortFilterProxyModel *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setFilterFixedString(*reinterpret_cast< QString*>(_v)); break;
        case 1: _t->setFilterYear(*reinterpret_cast< int*>(_v)); break;
        case 2: _t->setFilterSeason(*reinterpret_cast< int*>(_v)); break;
        case 3: _t->setSortColumn(*reinterpret_cast< QString*>(_v)); break;
        case 4: _t->setSortOrder(*reinterpret_cast< QString*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject SortFilterProxyModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QSortFilterProxyModel::staticMetaObject>(),
    qt_meta_stringdata_SortFilterProxyModel.data,
    qt_meta_data_SortFilterProxyModel,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SortFilterProxyModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SortFilterProxyModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SortFilterProxyModel.stringdata0))
        return static_cast<void*>(this);
    return QSortFilterProxyModel::qt_metacast(_clname);
}

int SortFilterProxyModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QSortFilterProxyModel::qt_metacall(_c, _id, _a);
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
void SortFilterProxyModel::filterStringChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void SortFilterProxyModel::filterYearChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void SortFilterProxyModel::filterSeasonChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void SortFilterProxyModel::sortColumnChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void SortFilterProxyModel::sortOrderChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void SortFilterProxyModel::selectionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void SortFilterProxyModel::countChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
