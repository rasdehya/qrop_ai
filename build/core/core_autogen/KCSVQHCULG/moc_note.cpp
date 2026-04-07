/****************************************************************************
** Meta object code from reading C++ file 'note.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/dbutils/note.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'note.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Note_t {
    QByteArrayData data[23];
    char stringdata0[280];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Note_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Note_t qt_meta_stringdata_Note = {
    {
QT_MOC_LITERAL(0, 0, 4), // "Note"
QT_MOC_LITERAL(1, 5, 15), // "addPlantingNote"
QT_MOC_LITERAL(2, 21, 0), // ""
QT_MOC_LITERAL(3, 22, 10), // "plantingId"
QT_MOC_LITERAL(4, 33, 6), // "noteId"
QT_MOC_LITERAL(5, 40, 18), // "removePlantingNote"
QT_MOC_LITERAL(6, 59, 19), // "removePlantingNotes"
QT_MOC_LITERAL(7, 79, 15), // "addLocationNote"
QT_MOC_LITERAL(8, 95, 10), // "locationId"
QT_MOC_LITERAL(9, 106, 18), // "removeLocationNote"
QT_MOC_LITERAL(10, 125, 19), // "removeLocationNotes"
QT_MOC_LITERAL(11, 145, 11), // "addTaskNote"
QT_MOC_LITERAL(12, 157, 6), // "taskId"
QT_MOC_LITERAL(13, 164, 14), // "removeTaskNote"
QT_MOC_LITERAL(14, 179, 15), // "removeTaskNotes"
QT_MOC_LITERAL(15, 195, 11), // "addNoteFile"
QT_MOC_LITERAL(16, 207, 6), // "fileId"
QT_MOC_LITERAL(17, 214, 14), // "removeNoteFile"
QT_MOC_LITERAL(18, 229, 15), // "removeNoteFiles"
QT_MOC_LITERAL(19, 245, 8), // "addPhoto"
QT_MOC_LITERAL(20, 254, 4), // "path"
QT_MOC_LITERAL(21, 259, 9), // "photoList"
QT_MOC_LITERAL(22, 269, 10) // "QList<int>"

    },
    "Note\0addPlantingNote\0\0plantingId\0"
    "noteId\0removePlantingNote\0removePlantingNotes\0"
    "addLocationNote\0locationId\0"
    "removeLocationNote\0removeLocationNotes\0"
    "addTaskNote\0taskId\0removeTaskNote\0"
    "removeTaskNotes\0addNoteFile\0fileId\0"
    "removeNoteFile\0removeNoteFiles\0addPhoto\0"
    "path\0photoList\0QList<int>"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Note[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      14,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // methods: name, argc, parameters, tag, flags
       1,    2,   84,    2, 0x02 /* Public */,
       5,    2,   89,    2, 0x02 /* Public */,
       6,    1,   94,    2, 0x02 /* Public */,
       7,    2,   97,    2, 0x02 /* Public */,
       9,    2,  102,    2, 0x02 /* Public */,
      10,    1,  107,    2, 0x02 /* Public */,
      11,    2,  110,    2, 0x02 /* Public */,
      13,    2,  115,    2, 0x02 /* Public */,
      14,    1,  120,    2, 0x02 /* Public */,
      15,    2,  123,    2, 0x02 /* Public */,
      17,    2,  128,    2, 0x02 /* Public */,
      18,    1,  133,    2, 0x02 /* Public */,
      19,    2,  136,    2, 0x02 /* Public */,
      21,    1,  141,    2, 0x02 /* Public */,

 // methods: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    8,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    8,    4,
    QMetaType::Void, QMetaType::Int,    8,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   12,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   12,    4,
    QMetaType::Void, QMetaType::Int,   12,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    4,   16,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    4,   16,
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void, QMetaType::QUrl, QMetaType::Int,   20,    4,
    0x80000000 | 22, QMetaType::Int,    4,

       0        // eod
};

void Note::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Note *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->addPlantingNote((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 1: _t->removePlantingNote((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 2: _t->removePlantingNotes((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->addLocationNote((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 4: _t->removeLocationNote((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 5: _t->removeLocationNotes((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 6: _t->addTaskNote((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 7: _t->removeTaskNote((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 8: _t->removeTaskNotes((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 9: _t->addNoteFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 10: _t->removeNoteFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 11: _t->removeNoteFiles((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: _t->addPhoto((*reinterpret_cast< const QUrl(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 13: { QList<int> _r = _t->photoList((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Note::staticMetaObject = { {
    QMetaObject::SuperData::link<DatabaseUtility::staticMetaObject>(),
    qt_meta_stringdata_Note.data,
    qt_meta_data_Note,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Note::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Note::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Note.stringdata0))
        return static_cast<void*>(this);
    return DatabaseUtility::qt_metacast(_clname);
}

int Note::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = DatabaseUtility::qt_metacall(_c, _id, _a);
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
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
