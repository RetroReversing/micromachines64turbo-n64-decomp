#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8002FA20();
s32 func_80041734();
extern char D_207B340[];
extern s32 D_80094260;
extern s32 D_8009426C;
extern s32 D_8009427C;
extern s32 D_801253C4;
extern char D_8025C16F[];
extern char D_8038F800[];
extern char D_B03E8320[];
extern char D_B0556FE0[];
extern char D_E09DEE0[];

void func_80042044(void) {
    s32 *temp_s0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s;
        s32 temp_s3_2;
    s32 temp_v;
        s32 temp;

    temp_a1 = (s32) &D_8025C16F & ~0xF;
    D_8009426C = temp_a1;
    temp_s3_2 = (s32) &D_E09DEE0 & 0xFFFFFF;
    func_8002FA20(D_B0556FE0, temp_a1, temp_s3_2);
    D_8009427C = temp_s3_2 + D_8009426C;
    temp_s = (s32) &D_207B340 & 0xFFFFFF;
    temp_s0 = temp_s + D_B03E8320;
    temp_v = func_80041734(1);
    temp_a1_2 = (D_8009427C + 0xF) & ~0xF;
    D_80094260 = temp_a1_2;
    temp_s3_2 = (s32)temp_v - (s32)temp_s0;
    func_8002FA20(temp_s0, temp_a1_2, temp_s3_2);
    D_80094260 -= temp_s;
    temp = temp_s3_2 + 0x40;
    temp_v = temp + D_8009427C;
    D_8009427C = temp_v;
    D_801253C4 = D_8038F800 - temp_v;
}

