#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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
s32 __osSpDeviceBusy();
extern M2C_UNK D_A0000000;

/* Reads one 32-bit word at devAddr (uncached) into outWord; returns -1 without reading if the SP device is busy. */
s32 func_800834E0(s32 devAddr, s32 *outWord) {
    if (__osSpDeviceBusy() != 0) {
        return -1;
    }
    *outWord = *(s32 *)(devAddr | 0xA0000000);
    return 0;
}
