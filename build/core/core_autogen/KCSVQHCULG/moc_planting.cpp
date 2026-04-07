/****************************************************************************
** Meta object code from reading C++ file 'planting.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.15)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../core/dbutils/planting.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'planting.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.15. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Planting_t {
    QByteArrayData data[71];
    char stringdata0[870];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Planting_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Planting_t qt_meta_stringdata_Planting = {
    {
QT_MOC_LITERAL(0, 0, 8), // "Planting"
QT_MOC_LITERAL(1, 9, 3), // "add"
QT_MOC_LITERAL(2, 13, 0), // ""
QT_MOC_LITERAL(3, 14, 3), // "map"
QT_MOC_LITERAL(4, 18, 6), // "update"
QT_MOC_LITERAL(5, 25, 2), // "id"
QT_MOC_LITERAL(6, 28, 17), // "locationLengthMap"
QT_MOC_LITERAL(7, 46, 9), // "duplicate"
QT_MOC_LITERAL(8, 56, 15), // "duplicateToYear"
QT_MOC_LITERAL(9, 72, 4), // "year"
QT_MOC_LITERAL(10, 77, 13), // "duplicatePlan"
QT_MOC_LITERAL(11, 91, 8), // "fromYear"
QT_MOC_LITERAL(12, 100, 6), // "toYear"
QT_MOC_LITERAL(13, 107, 19), // "duplicateListToYear"
QT_MOC_LITERAL(14, 127, 10), // "QList<int>"
QT_MOC_LITERAL(15, 138, 6), // "idList"
QT_MOC_LITERAL(16, 145, 23), // "duplicateListToNextYear"
QT_MOC_LITERAL(17, 169, 12), // "commonValues"
QT_MOC_LITERAL(18, 182, 8), // "sameCrop"
QT_MOC_LITERAL(19, 191, 6), // "finish"
QT_MOC_LITERAL(20, 198, 14), // "plantingIdList"
QT_MOC_LITERAL(21, 213, 16), // "finishedReasonId"
QT_MOC_LITERAL(22, 230, 8), // "cropName"
QT_MOC_LITERAL(23, 239, 10), // "plantingId"
QT_MOC_LITERAL(24, 250, 6), // "cropId"
QT_MOC_LITERAL(25, 257, 9), // "cropColor"
QT_MOC_LITERAL(26, 267, 11), // "varietyName"
QT_MOC_LITERAL(27, 279, 8), // "familyId"
QT_MOC_LITERAL(28, 288, 14), // "familyInterval"
QT_MOC_LITERAL(29, 303, 11), // "familyColor"
QT_MOC_LITERAL(30, 315, 4), // "unit"
QT_MOC_LITERAL(31, 320, 4), // "type"
QT_MOC_LITERAL(32, 325, 4), // "rank"
QT_MOC_LITERAL(33, 330, 10), // "sowingDate"
QT_MOC_LITERAL(34, 341, 12), // "plantingDate"
QT_MOC_LITERAL(35, 354, 14), // "begHarvestDate"
QT_MOC_LITERAL(36, 369, 14), // "endHarvestDate"
QT_MOC_LITERAL(37, 384, 17), // "plannedSowingDate"
QT_MOC_LITERAL(38, 402, 19), // "plannedPlantingDate"
QT_MOC_LITERAL(39, 422, 21), // "plannedBegHarvestDate"
QT_MOC_LITERAL(40, 444, 21), // "plannedEndHarvestDate"
QT_MOC_LITERAL(41, 466, 8), // "isActive"
QT_MOC_LITERAL(42, 475, 14), // "assignedLength"
QT_MOC_LITERAL(43, 490, 11), // "totalLength"
QT_MOC_LITERAL(44, 502, 14), // "lengthToAssign"
QT_MOC_LITERAL(45, 517, 18), // "totalLengthForYear"
QT_MOC_LITERAL(46, 536, 10), // "greenhouse"
QT_MOC_LITERAL(47, 547, 13), // "numberOfCrops"
QT_MOC_LITERAL(48, 561, 7), // "revenue"
QT_MOC_LITERAL(49, 569, 17), // "totalLengthByWeek"
QT_MOC_LITERAL(50, 587, 6), // "season"
QT_MOC_LITERAL(51, 594, 9), // "keywordId"
QT_MOC_LITERAL(52, 604, 16), // "longestCropNames"
QT_MOC_LITERAL(53, 621, 18), // "longestCropLengths"
QT_MOC_LITERAL(54, 640, 23), // "highestRevenueCropNames"
QT_MOC_LITERAL(55, 664, 26), // "highestRevenueCropRevenues"
QT_MOC_LITERAL(56, 691, 14), // "addSuccessions"
QT_MOC_LITERAL(57, 706, 11), // "successions"
QT_MOC_LITERAL(58, 718, 12), // "weeksBetween"
QT_MOC_LITERAL(59, 731, 10), // "lastValues"
QT_MOC_LITERAL(60, 742, 9), // "varietyId"
QT_MOC_LITERAL(61, 752, 12), // "plantingType"
QT_MOC_LITERAL(62, 765, 12), // "inGreenhouse"
QT_MOC_LITERAL(63, 778, 13), // "csvImportPlan"
QT_MOC_LITERAL(64, 792, 4), // "path"
QT_MOC_LITERAL(65, 797, 13), // "csvExportPlan"
QT_MOC_LITERAL(66, 811, 7), // "toolTip"
QT_MOC_LITERAL(67, 819, 10), // "locationId"
QT_MOC_LITERAL(68, 830, 11), // "drawInfoMap"
QT_MOC_LITERAL(69, 842, 17), // "showGreenhouseSow"
QT_MOC_LITERAL(70, 860, 9) // "showNames"

    },
    "Planting\0add\0\0map\0update\0id\0"
    "locationLengthMap\0duplicate\0duplicateToYear\0"
    "year\0duplicatePlan\0fromYear\0toYear\0"
    "duplicateListToYear\0QList<int>\0idList\0"
    "duplicateListToNextYear\0commonValues\0"
    "sameCrop\0finish\0plantingIdList\0"
    "finishedReasonId\0cropName\0plantingId\0"
    "cropId\0cropColor\0varietyName\0familyId\0"
    "familyInterval\0familyColor\0unit\0type\0"
    "rank\0sowingDate\0plantingDate\0"
    "begHarvestDate\0endHarvestDate\0"
    "plannedSowingDate\0plannedPlantingDate\0"
    "plannedBegHarvestDate\0plannedEndHarvestDate\0"
    "isActive\0assignedLength\0totalLength\0"
    "lengthToAssign\0totalLengthForYear\0"
    "greenhouse\0numberOfCrops\0revenue\0"
    "totalLengthByWeek\0season\0keywordId\0"
    "longestCropNames\0longestCropLengths\0"
    "highestRevenueCropNames\0"
    "highestRevenueCropRevenues\0addSuccessions\0"
    "successions\0weeksBetween\0lastValues\0"
    "varietyId\0plantingType\0inGreenhouse\0"
    "csvImportPlan\0path\0csvExportPlan\0"
    "toolTip\0locationId\0drawInfoMap\0"
    "showGreenhouseSow\0showNames"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Planting[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      57,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // methods: name, argc, parameters, tag, flags
       1,    1,  299,    2, 0x02 /* Public */,
       4,    2,  302,    2, 0x02 /* Public */,
       4,    3,  307,    2, 0x02 /* Public */,
       7,    1,  314,    2, 0x02 /* Public */,
       8,    2,  317,    2, 0x02 /* Public */,
      10,    2,  322,    2, 0x02 /* Public */,
      13,    2,  327,    2, 0x02 /* Public */,
      16,    1,  332,    2, 0x02 /* Public */,
      17,    1,  335,    2, 0x02 /* Public */,
      18,    1,  338,    2, 0x02 /* Public */,
      19,    2,  341,    2, 0x02 /* Public */,
      22,    1,  346,    2, 0x02 /* Public */,
      24,    1,  349,    2, 0x02 /* Public */,
      25,    1,  352,    2, 0x02 /* Public */,
      26,    1,  355,    2, 0x02 /* Public */,
      27,    1,  358,    2, 0x02 /* Public */,
      28,    1,  361,    2, 0x02 /* Public */,
      29,    1,  364,    2, 0x02 /* Public */,
      30,    1,  367,    2, 0x02 /* Public */,
      31,    1,  370,    2, 0x02 /* Public */,
      32,    1,  373,    2, 0x02 /* Public */,
      33,    1,  376,    2, 0x02 /* Public */,
      34,    1,  379,    2, 0x02 /* Public */,
      35,    1,  382,    2, 0x02 /* Public */,
      36,    1,  385,    2, 0x02 /* Public */,
      37,    1,  388,    2, 0x02 /* Public */,
      38,    1,  391,    2, 0x02 /* Public */,
      39,    1,  394,    2, 0x02 /* Public */,
      40,    1,  397,    2, 0x02 /* Public */,
      41,    1,  400,    2, 0x02 /* Public */,
      42,    1,  403,    2, 0x02 /* Public */,
      43,    1,  406,    2, 0x02 /* Public */,
      44,    1,  409,    2, 0x02 /* Public */,
      45,    2,  412,    2, 0x02 /* Public */,
      45,    1,  417,    2, 0x22 /* Public | MethodCloned */,
      47,    2,  420,    2, 0x02 /* Public */,
      47,    1,  425,    2, 0x22 /* Public | MethodCloned */,
      48,    1,  428,    2, 0x02 /* Public */,
      49,    4,  431,    2, 0x02 /* Public */,
      49,    3,  440,    2, 0x22 /* Public | MethodCloned */,
      49,    2,  447,    2, 0x22 /* Public | MethodCloned */,
      52,    2,  452,    2, 0x02 /* Public */,
      52,    1,  457,    2, 0x22 /* Public | MethodCloned */,
      53,    2,  460,    2, 0x02 /* Public */,
      53,    1,  465,    2, 0x22 /* Public | MethodCloned */,
      54,    2,  468,    2, 0x02 /* Public */,
      54,    1,  473,    2, 0x22 /* Public | MethodCloned */,
      55,    2,  476,    2, 0x02 /* Public */,
      55,    1,  481,    2, 0x22 /* Public | MethodCloned */,
      56,    3,  484,    2, 0x02 /* Public */,
      59,    4,  491,    2, 0x02 /* Public */,
      63,    2,  500,    2, 0x02 /* Public */,
      65,    2,  505,    2, 0x02 /* Public */,
      66,    2,  510,    2, 0x02 /* Public */,
      68,    5,  515,    2, 0x02 /* Public */,
      68,    4,  526,    2, 0x22 /* Public | MethodCloned */,
      68,    3,  535,    2, 0x22 /* Public | MethodCloned */,

 // methods: parameters
    QMetaType::Int, QMetaType::QVariantMap,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::QVariantMap,    5,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::QVariantMap, QMetaType::QVariantMap,    5,    3,    6,
    QMetaType::Int, QMetaType::Int,    5,
    QMetaType::Int, QMetaType::Int, QMetaType::Int,    5,    9,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   11,   12,
    QMetaType::Void, 0x80000000 | 14, QMetaType::Int,   15,    9,
    QMetaType::Void, 0x80000000 | 14,   15,
    QMetaType::QVariantMap, 0x80000000 | 14,   15,
    QMetaType::Bool, 0x80000000 | 14,   15,
    QMetaType::Void, 0x80000000 | 14, QMetaType::Int,   20,   21,
    QMetaType::QString, QMetaType::Int,   23,
    QMetaType::Int, QMetaType::Int,   23,
    QMetaType::QString, QMetaType::Int,   23,
    QMetaType::QString, QMetaType::Int,   23,
    QMetaType::Int, QMetaType::Int,   23,
    QMetaType::QString, QMetaType::Int,   23,
    QMetaType::QString, QMetaType::Int,   23,
    QMetaType::QString, QMetaType::Int,   23,
    QMetaType::Int, QMetaType::Int,   23,
    QMetaType::Int, QMetaType::Int,   23,
    QMetaType::QDate, QMetaType::Int,   23,
    QMetaType::QDate, QMetaType::Int,   23,
    QMetaType::QDate, QMetaType::Int,   23,
    QMetaType::QDate, QMetaType::Int,   23,
    QMetaType::QDate, QMetaType::Int,   23,
    QMetaType::QDate, QMetaType::Int,   23,
    QMetaType::QDate, QMetaType::Int,   23,
    QMetaType::QDate, QMetaType::Int,   23,
    QMetaType::Bool, QMetaType::Int,   23,
    QMetaType::QReal, QMetaType::Int,   23,
    QMetaType::QReal, QMetaType::Int,   23,
    QMetaType::QReal, QMetaType::Int,   23,
    QMetaType::QReal, QMetaType::Int, QMetaType::Bool,    9,   46,
    QMetaType::QReal, QMetaType::Int,    9,
    QMetaType::Int, QMetaType::Int, QMetaType::Bool,    9,   46,
    QMetaType::Int, QMetaType::Int,    9,
    QMetaType::Int, QMetaType::Int,    9,
    QMetaType::QVariantList, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Bool,   50,    9,   51,   46,
    QMetaType::QVariantList, QMetaType::Int, QMetaType::Int, QMetaType::Int,   50,    9,   51,
    QMetaType::QVariantList, QMetaType::Int, QMetaType::Int,   50,    9,
    QMetaType::QVariantList, QMetaType::Int, QMetaType::Bool,    9,   46,
    QMetaType::QVariantList, QMetaType::Int,    9,
    QMetaType::QVariantList, QMetaType::Int, QMetaType::Bool,    9,   46,
    QMetaType::QVariantList, QMetaType::Int,    9,
    QMetaType::QVariantList, QMetaType::Int, QMetaType::Bool,    9,   46,
    QMetaType::QVariantList, QMetaType::Int,    9,
    QMetaType::QVariantList, QMetaType::Int, QMetaType::Bool,    9,   46,
    QMetaType::QVariantList, QMetaType::Int,    9,
    0x80000000 | 14, QMetaType::Int, QMetaType::Int, QMetaType::QVariantMap,   57,   58,    3,
    QMetaType::QVariantMap, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Bool,   60,   24,   61,   62,
    QMetaType::QString, QMetaType::Int, QMetaType::QUrl,    9,   64,
    QMetaType::QString, QMetaType::Int, QMetaType::QUrl,    9,   64,
    QMetaType::QString, QMetaType::Int, QMetaType::Int,   23,   67,
    QMetaType::QVariantMap, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Bool, QMetaType::Bool,   23,   50,    9,   69,   70,
    QMetaType::QVariantMap, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Bool,   23,   50,    9,   69,
    QMetaType::QVariantMap, QMetaType::Int, QMetaType::Int, QMetaType::Int,   23,   50,    9,

       0        // eod
};

void Planting::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Planting *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { int _r = _t->add((*reinterpret_cast< const QVariantMap(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 1: _t->update((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QVariantMap(*)>(_a[2]))); break;
        case 2: _t->update((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QVariantMap(*)>(_a[2])),(*reinterpret_cast< const QVariantMap(*)>(_a[3]))); break;
        case 3: { int _r = _t->duplicate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 4: { int _r = _t->duplicateToYear((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 5: _t->duplicatePlan((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 6: _t->duplicateListToYear((*reinterpret_cast< const QList<int>(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 7: _t->duplicateListToNextYear((*reinterpret_cast< const QList<int>(*)>(_a[1]))); break;
        case 8: { QVariantMap _r = _t->commonValues((*reinterpret_cast< const QList<int>(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 9: { bool _r = _t->sameCrop((*reinterpret_cast< const QList<int>(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 10: _t->finish((*reinterpret_cast< const QList<int>(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 11: { QString _r = _t->cropName((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 12: { int _r = _t->cropId((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 13: { QString _r = _t->cropColor((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 14: { QString _r = _t->varietyName((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 15: { int _r = _t->familyId((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 16: { QString _r = _t->familyInterval((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 17: { QString _r = _t->familyColor((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 18: { QString _r = _t->unit((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 19: { int _r = _t->type((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 20: { int _r = _t->rank((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 21: { QDate _r = _t->sowingDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 22: { QDate _r = _t->plantingDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 23: { QDate _r = _t->begHarvestDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 24: { QDate _r = _t->endHarvestDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 25: { QDate _r = _t->plannedSowingDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 26: { QDate _r = _t->plannedPlantingDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 27: { QDate _r = _t->plannedBegHarvestDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 28: { QDate _r = _t->plannedEndHarvestDate((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 29: { bool _r = _t->isActive((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 30: { qreal _r = _t->assignedLength((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 31: { qreal _r = _t->totalLength((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 32: { qreal _r = _t->lengthToAssign((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 33: { qreal _r = _t->totalLengthForYear((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 34: { qreal _r = _t->totalLengthForYear((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< qreal*>(_a[0]) = std::move(_r); }  break;
        case 35: { int _r = _t->numberOfCrops((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 36: { int _r = _t->numberOfCrops((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 37: { int _r = _t->revenue((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 38: { QVariantList _r = _t->totalLengthByWeek((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< bool(*)>(_a[4])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 39: { QVariantList _r = _t->totalLengthByWeek((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 40: { QVariantList _r = _t->totalLengthByWeek((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 41: { QVariantList _r = _t->longestCropNames((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 42: { QVariantList _r = _t->longestCropNames((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 43: { QVariantList _r = _t->longestCropLengths((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 44: { QVariantList _r = _t->longestCropLengths((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 45: { QVariantList _r = _t->highestRevenueCropNames((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 46: { QVariantList _r = _t->highestRevenueCropNames((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 47: { QVariantList _r = _t->highestRevenueCropRevenues((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 48: { QVariantList _r = _t->highestRevenueCropRevenues((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QVariantList*>(_a[0]) = std::move(_r); }  break;
        case 49: { QList<int> _r = _t->addSuccessions((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< const QVariantMap(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< QList<int>*>(_a[0]) = std::move(_r); }  break;
        case 50: { QVariantMap _r = _t->lastValues((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< bool(*)>(_a[4])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 51: { QString _r = _t->csvImportPlan((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QUrl(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 52: { QString _r = _t->csvExportPlan((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QUrl(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 53: { QString _r = _t->toolTip((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 54: { QVariantMap _r = _t->drawInfoMap((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< bool(*)>(_a[4])),(*reinterpret_cast< bool(*)>(_a[5])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 55: { QVariantMap _r = _t->drawInfoMap((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< bool(*)>(_a[4])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 56: { QVariantMap _r = _t->drawInfoMap((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< QVariantMap*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 6:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        case 7:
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
        case 9:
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

QT_INIT_METAOBJECT const QMetaObject Planting::staticMetaObject = { {
    QMetaObject::SuperData::link<DatabaseUtility::staticMetaObject>(),
    qt_meta_stringdata_Planting.data,
    qt_meta_data_Planting,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Planting::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Planting::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Planting.stringdata0))
        return static_cast<void*>(this);
    return DatabaseUtility::qt_metacast(_clname);
}

int Planting::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = DatabaseUtility::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 57)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 57;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 57)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 57;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
