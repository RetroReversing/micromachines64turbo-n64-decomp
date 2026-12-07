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

M2C_UNK osViSetSpecialFeatures(); /* extern */
extern M2C_UNK D_400;
extern M2C_UNK D_931E8;

/* Appends the RDP setup command list to a display list, then makes the two special-feature calls. */ void func_8002B030(void **dlPtr) {
    void *cmdLast;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = *dlPtr;
    *dlPtr = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0x03800010;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_931E8;
    temp_v1_2 = *dlPtr;
    *dlPtr = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_2, M2C_UNK **, 4) = (M2C_UNK *)-1;
    temp_v1_3 = *dlPtr;
    *dlPtr = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_3, M2C_UNK **, 4) = NULL;
    temp_v1_4 = *dlPtr;
    *dlPtr = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA001701;
    M2C_FIELD(temp_v1_4, M2C_UNK **, 4) = NULL;
    temp_v1_5 = *dlPtr;
    *dlPtr = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xED000000;
    M2C_FIELD(temp_v1_5, M2C_UNK **, 4) = (M2C_UNK *)0x5003C0;
    temp_v1_6 = *dlPtr;
    *dlPtr = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBC000404;
    M2C_FIELD(temp_v1_6, M2C_UNK **, 4) = (M2C_UNK *)3;
    temp_v1_7 = *dlPtr;
    *dlPtr = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xBC000C04;
    M2C_FIELD(temp_v1_7, M2C_UNK **, 4) = (M2C_UNK *)3;
    temp_v1_8 = *dlPtr;
    *dlPtr = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBC001404;
    M2C_FIELD(temp_v1_8, M2C_UNK **, 4) = (M2C_UNK *)0xFFFD;
    temp_v1_9 = *dlPtr;
    *dlPtr = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xBC001C04;
    M2C_FIELD(temp_v1_9, M2C_UNK **, 4) = (M2C_UNK *)0xFFFD;
    temp_v1_10 = *dlPtr;
    *dlPtr = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(temp_v1_10, M2C_UNK **, 4) = (M2C_UNK *)0xFFFE793C;
    temp_v1_11 = *dlPtr;
    *dlPtr = temp_v1_11 + 8;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v1_11, M2C_UNK **, 4) = NULL;
    temp_v1_12 = *dlPtr;
    *dlPtr = temp_v1_12 + 8;
    M2C_FIELD(temp_v1_12, s32 *, 0) = 0xBA001001;
    M2C_FIELD(temp_v1_12, M2C_UNK **, 4) = NULL;
    temp_v1_13 = *dlPtr;
    *dlPtr = temp_v1_13 + 8;
    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_13, M2C_UNK **, 4) = NULL;
    temp_v1_14 = *dlPtr;
    *dlPtr = temp_v1_14 + 8;
    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xBA001102;
    M2C_FIELD(temp_v1_14, M2C_UNK **, 4) = NULL;
    temp_v1_15 = *dlPtr;
    *dlPtr = temp_v1_15 + 8;
    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_15, M2C_UNK **, 4) = (M2C_UNK *)0x80000;
    temp_v1_16 = *dlPtr;
    *dlPtr = temp_v1_16 + 8;
    M2C_FIELD(temp_v1_16, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_v1_16, M2C_UNK **, 4) = (M2C_UNK *)0x2000;
    temp_v1_17 = *dlPtr;
    *dlPtr = temp_v1_17 + 8;
    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xBA000903;
    M2C_FIELD(temp_v1_17, M2C_UNK **, 4) = (M2C_UNK *)0xC00;
    temp_v1_18 = *dlPtr;
    *dlPtr = temp_v1_18 + 8;
    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xBA000801;
    M2C_FIELD(temp_v1_18, M2C_UNK **, 4) = NULL;
    temp_v1_19 = *dlPtr;
    *dlPtr = temp_v1_19 + 8;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xB9000002;
    M2C_FIELD(temp_v1_19, M2C_UNK **, 4) = NULL;
    temp_v1_20 = *dlPtr;
    *dlPtr = temp_v1_20 + 8;
    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_20, M2C_UNK **, 4) = (M2C_UNK *)0x0F0A4000;
    temp_v1_21 = *dlPtr;
    *dlPtr = temp_v1_21 + 8;
    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xC0000000;
    M2C_FIELD(temp_v1_21, M2C_UNK **, 4) = NULL;
    temp_v1_22 = *dlPtr;
    *dlPtr = temp_v1_22 + 8;
    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xBA000602;
    M2C_FIELD(temp_v1_22, M2C_UNK **, 4) = NULL;
    temp_v1_23 = *dlPtr;
    *dlPtr = temp_v1_23 + 8;
    M2C_FIELD(temp_v1_23, s32 *, 0) = 0xFE000000;
    M2C_FIELD(temp_v1_23, M2C_UNK **, 4) = &D_400;
    cmdLast = *dlPtr;
    *dlPtr = cmdLast + 8;
    M2C_FIELD(cmdLast, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdLast, M2C_UNK **, 4) = NULL;
    osViSetSpecialFeatures(2, 0xFFFD, 0xE7000000);
    osViSetSpecialFeatures(0x40);
}

