/****************************************************************************
** Meta object code from reading C++ file 'seedcompany.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/dbutils/seedcompany.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'seedcompany.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SeedCompany_t {
    QByteArrayData data[8];
    char stringdata0[76];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SeedCompany_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SeedCompany_t qt_meta_stringdata_SeedCompany = {
    {
QT_MOC_LITERAL(0, 0, 11), // "SeedCompany"
QT_MOC_LITERAL(1, 12, 4), // "name"
QT_MOC_LITERAL(2, 17, 0), // ""
QT_MOC_LITERAL(3, 18, 13), // "seedCompanyId"
QT_MOC_LITERAL(4, 32, 9), // "isDefault"
QT_MOC_LITERAL(5, 42, 10), // "setDefault"
QT_MOC_LITERAL(6, 53, 3), // "def"
QT_MOC_LITERAL(7, 57, 18) // "defaultSeedCompany"

    },
    "SeedCompany\0name\0\0seedCompanyId\0"
    "isDefault\0setDefault\0def\0defaultSeedCompany"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SeedCompany[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // methods: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x02 /* Public */,
       4,    1,   42,    2, 0x02 /* Public */,
       5,    2,   45,    2, 0x02 /* Public */,
       5,    1,   50,    2, 0x22 /* Public | MethodCloned */,
       7,    0,   53,    2, 0x02 /* Public */,

 // methods: parameters
    QMetaType::QString, QMetaType::Int,    3,
    QMetaType::Bool, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::Bool,    3,    6,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Int,

       0        // eod
};

void SeedCompany::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SeedCompany *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { QString _r = _t->name((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 1: { bool _r = _t->isDefault((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 2: _t->setDefault((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 3: _t->setDefault((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: { int _r = _t->defaultSeedCompany();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject SeedCompany::staticMetaObject = { {
    QMetaObject::SuperData::link<DatabaseUtility::staticMetaObject>(),
    qt_meta_stringdata_SeedCompany.data,
    qt_meta_data_SeedCompany,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SeedCompany::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SeedCompany::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SeedCompany.stringdata0))
        return static_cast<void*>(this);
    return DatabaseUtility::qt_metacast(_clname);
}

int SeedCompany::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = DatabaseUtility::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
