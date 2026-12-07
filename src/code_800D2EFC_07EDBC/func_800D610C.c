#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

void *allocPoolNode();                              /* extern */
void *allocObjectNode();                              /* extern */

/* Spawns a spark object at the source's position, with its own pool node holding the position and a fixed 0x32 lifetime; does nothing if no object node is free. */ void func_800D610C(void *source) {
    void *spark;
    void *sparkData;

    spark = allocObjectNode();
    if (spark != NULL) {
        sparkData = allocPoolNode();
        M2C_FIELD(spark, M2C_UNK **, 0x4C) = sparkData;
        M2C_FIELD(sparkData, u16 *, 4) = (u16) M2C_FIELD(source, u16 *, 2);
        M2C_FIELD(M2C_FIELD(spark, M2C_UNK **, 0x4C), u16 *, 6) = (u16) M2C_FIELD(source, u16 *, 6);
        M2C_FIELD(M2C_FIELD(spark, M2C_UNK **, 0x4C), u16 *, 8) = (u16) M2C_FIELD(source, u16 *, 0xA);
        M2C_FIELD(M2C_FIELD(spark, M2C_UNK **, 0x4C), s32 *, 0x10) = 0x32;
        M2C_FIELD(spark, s16 *, 0x50) = 0;
        M2C_FIELD(spark, s8 *, 0x44) = 1;
        M2C_FIELD(spark, s16 *, 0x46) = 0x17;
    }
}

