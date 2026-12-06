/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osSpDeviceBusy();                                /* extern */
extern M2C_UNK D_A0000000;

/* Reads one 32-bit word from the SP register space at devAddr into outWord; returns -1 without reading if the SP device is busy. */ s32 osSpRawReadIo(s32 devAddr, s32 *outWord) {
    

    if (__osSpDeviceBusy() != 0) {
        return -1;
    }
    *outWord = *(s32 *)(devAddr | 0xA0000000);
    return 0;
}
