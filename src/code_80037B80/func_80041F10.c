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
extern s32 D_80094264;
extern s32 D_80094268;
extern s32 D_80094278;
extern s32 D_801253C4;
extern char D_8025C16F[];
extern char D_8038F800[];
extern char D_B03E8320[];
extern char D_B04D35D0[];
extern char D_B0556FE0[];

void func_80041F10(void) {
    s32 *temp_s0;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_s1;
    s32 temp_s3;
    
s32 __repair_phase_temp_s3_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp;
    s32 temp2;

    temp_a1 = (s32) &D_8025C16F & ~0xF;
    D_80094264 = temp_a1;
    D_80094268 = temp_a1;
    __repair_phase_temp_s3_2 = temp_a1 + 0x150E0;
    D_80094264 = (__repair_phase_temp_s3_2 + 0xF) & ~0xF;
    temp_s3 = D_B0556FE0 - (s32) &D_B04D35D0;
    func_8002FA20(D_B04D35D0, D_80094264, temp_s3);
    D_80094278 = temp_s3 + D_80094264;
    temp_s1 = (s32) &D_207B340 & 0xFFFFFF;
    temp_s0 = temp_s1 + D_B03E8320;
    temp_v0 = func_80041734(1);
    temp_a1_3 = (D_80094278 + 0xF) & ~0xF;
    D_80094260 = temp_a1_3;
    temp_s3 = (s32)temp_v0 - (s32)temp_s0;
    func_8002FA20(temp_s0, temp_a1_3, temp_s3);
    D_80094260 -= temp_s1;
    temp2 = temp_s3 + 0x40;
    temp_v1 = temp2 + D_80094278;
    D_80094278 = temp_v1;
    D_801253C4 = D_8038F800 - temp_v1;
}

