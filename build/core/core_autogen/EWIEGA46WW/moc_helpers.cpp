/****************************************************************************
** Meta object code from reading C++ file 'helpers.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/helpers.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'helpers.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Helpers_t {
    QByteArrayData data[16];
    char stringdata0[139];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Helpers_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Helpers_t qt_meta_stringdata_Helpers = {
    {
QT_MOC_LITERAL(0, 0, 7), // "Helpers"
QT_MOC_LITERAL(1, 8, 10), // "coordinate"
QT_MOC_LITERAL(2, 19, 0), // ""
QT_MOC_LITERAL(3, 20, 9), // "dayNumber"
QT_MOC_LITERAL(4, 30, 8), // "position"
QT_MOC_LITERAL(5, 39, 11), // "seasonBegin"
QT_MOC_LITERAL(6, 51, 4), // "date"
QT_MOC_LITERAL(7, 56, 12), // "widthBetween"
QT_MOC_LITERAL(8, 69, 3), // "pos"
QT_MOC_LITERAL(9, 73, 9), // "bedLength"
QT_MOC_LITERAL(10, 83, 6), // "length"
QT_MOC_LITERAL(11, 90, 16), // "intToVariantList"
QT_MOC_LITERAL(12, 107, 10), // "QList<int>"
QT_MOC_LITERAL(13, 118, 4), // "list"
QT_MOC_LITERAL(14, 123, 11), // "urlBaseName"
QT_MOC_LITERAL(15, 135, 3) // "url"

    },
    "Helpers\0coordinate\0\0dayNumber\0position\0"
    "seasonBegin\0date\0widthBetween\0pos\0"
    "bedLength\0length\0intToVariantList\0"
    "QList<int>\0list\0urlBaseName\0url"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Helpers[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // methods: name, argc, parameters, tag, flags
       1,    1,   44,    2, 0x02 /* Public */,
       4,    2,   47,    2, 0x02 /* Public */,
       7,    3,   52,    2, 0x02 /* Public */,
       9,    1,   59,    2, 0x02 /* Public */,
      11,    1,   62,    2, 0x02 /* Public */,
      14,    1,   65,    2, 0x02 /* Public */,

 // methods: parameters
    QMetaType::QReal, QMetaType::LongLong,    3,
    QMetaType::QReal, QMetaType::QDate, QMetaType::QDate,    5,    6,
    QMetaType::QReal, QMetaType::QReal, QMetaType::QDate, QMetaType::QDate,    8,    5,    6,
    QMetaType::QReal, QMetaType::QReal,   10,
    QMetaType::QVariantList, 0x80000000 | 12,   13,
    QMetaType::QString, QMetaType::QUrl,   15,

       0        // eod
};

void Helpers::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Helpers *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { qreal _r = _t->coordinate((*reinterpret_cast< qint64(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 1: { qreal _r = _t->position((*reinterpret_cast< const QDate(*)>(_a[1])),(*reinterpret_cast< const QDate(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 2: { qreal _r = _t->widthBetween((*reinterpret_cast< qreal(*)>(_a[1])),(*reinterpret_cast< const QDate(*)>(_a[2])),(*reinterpret_cast< const QDate(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 3: { qreal _r = _t->bedLength((*reinterpret_cast< qreal(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 4: { QVariantList _r = _t->intToVariantList((*reinterpret_cast< const QList<int>(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 5: { QString _r = _t->urlBaseName((*reinterpret_cast< const QUrl(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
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
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Helpers::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_Helpers.data,
    qt_meta_data_Helpers,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Helpers::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Helpers::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Helpers.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int Helpers::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
