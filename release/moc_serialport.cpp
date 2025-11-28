/****************************************************************************
** Meta object code from reading C++ file 'serialport.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../serialport.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'serialport.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_serialPort_t {
    QByteArrayData data[16];
    char stringdata0[173];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_serialPort_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_serialPort_t qt_meta_stringdata_serialPort = {
    {
QT_MOC_LITERAL(0, 0, 10), // "serialPort"
QT_MOC_LITERAL(1, 11, 18), // "SG_OpenPortSucceed"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 2), // "id"
QT_MOC_LITERAL(4, 34, 18), // "SG_Send_Bias_Drift"
QT_MOC_LITERAL(5, 53, 5), // "biasX"
QT_MOC_LITERAL(6, 59, 5), // "biasY"
QT_MOC_LITERAL(7, 65, 5), // "biasZ"
QT_MOC_LITERAL(8, 71, 6), // "driftX"
QT_MOC_LITERAL(9, 78, 6), // "driftY"
QT_MOC_LITERAL(10, 85, 6), // "driftZ"
QT_MOC_LITERAL(11, 92, 4), // "temp"
QT_MOC_LITERAL(12, 97, 16), // "SL_readyReadData"
QT_MOC_LITERAL(13, 114, 33), // "SL_timeout_TriggerDataAcquisi..."
QT_MOC_LITERAL(14, 148, 11), // "SL_openPort"
QT_MOC_LITERAL(15, 160, 12) // "SL_closePort"

    },
    "serialPort\0SG_OpenPortSucceed\0\0id\0"
    "SG_Send_Bias_Drift\0biasX\0biasY\0biasZ\0"
    "driftX\0driftY\0driftZ\0temp\0SL_readyReadData\0"
    "SL_timeout_TriggerDataAcquisition\0"
    "SL_openPort\0SL_closePort"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_serialPort[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   44,    2, 0x06 /* Public */,
       4,    8,   47,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      12,    0,   64,    2, 0x08 /* Private */,
      13,    0,   65,    2, 0x08 /* Private */,
      14,    0,   66,    2, 0x0a /* Public */,
      15,    0,   67,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::Float, QMetaType::Float, QMetaType::Float, QMetaType::Float, QMetaType::Float, QMetaType::Float, QMetaType::Float,    3,    5,    6,    7,    8,    9,   10,   11,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void serialPort::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<serialPort *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->SG_OpenPortSucceed((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->SG_Send_Bias_Drift((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3])),(*reinterpret_cast< float(*)>(_a[4])),(*reinterpret_cast< float(*)>(_a[5])),(*reinterpret_cast< float(*)>(_a[6])),(*reinterpret_cast< float(*)>(_a[7])),(*reinterpret_cast< float(*)>(_a[8]))); break;
        case 2: _t->SL_readyReadData(); break;
        case 3: _t->SL_timeout_TriggerDataAcquisition(); break;
        case 4: _t->SL_openPort(); break;
        case 5: _t->SL_closePort(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (serialPort::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&serialPort::SG_OpenPortSucceed)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (serialPort::*)(int , float , float , float , float , float , float , float );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&serialPort::SG_Send_Bias_Drift)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject serialPort::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_serialPort.data,
    qt_meta_data_serialPort,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *serialPort::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *serialPort::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_serialPort.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int serialPort::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void serialPort::SG_OpenPortSucceed(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void serialPort::SG_Send_Bias_Drift(int _t1, float _t2, float _t3, float _t4, float _t5, float _t6, float _t7, float _t8)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t6))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t7))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t8))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
