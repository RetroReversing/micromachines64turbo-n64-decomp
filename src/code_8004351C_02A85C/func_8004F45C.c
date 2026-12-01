#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

extern s16 D_800B842A;
extern u16 D_800B842C;
extern s32 D_800B8498;
extern s32 D_800B849C;
extern s16 D_800B84C8;
extern s32 D_800B84CA;
extern s32 D_800B84E8;
extern s32 D_800B84EC;
extern s16 D_800B8518;
extern s16 D_800B851A;

void func_8004F45C(void) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 *temp;

    if ((*(s16 *)((s8 *)&D_800B84CA + 0)) < 0) {
        var_v0 = (*(s16 *)((s8 *)&D_800B84CA + 0)) + D_800B849C;
    } else {
        var_v0 = D_800B849C;
    }
    D_800B842C = (u16) ((s32) (var_v0 - 0x100) >> 0xD);
    var_v0_2 = D_800B842C;
    D_800B851A = var_v0_2 << 5;
    temp = (s32 *)((s8 *)&D_800B84EC + 0);
    temp_v1 = D_800B849C - ((s32) (var_v0_2 << 0x15) >> 8);
    (*temp) = temp_v1;
    (*(s32 *)((s8 *)&D_800B84EC + 8)) = (s32) ((*(s16 *)((s8 *)&D_800B84CA + 0)) + temp_v1);
    if ((*(s16 *)((s8 *)&D_800B84CA + (-2))) < 0) {
      s32 var_v0_2_1;
        var_v0_2_1 = (*(s16 *)((s8 *)&D_800B84CA + (-2))) + D_800B8498;
      D_800B842A = (u16) ((s32) (var_v0_2_1 - 0x100) >> 0xD);
    } else {
      s32 var_v0_2_2;
        var_v0_2_2 = D_800B8498;
      D_800B842A = (u16) ((s32) (var_v0_2_2 - 0x100) >> 0xD);
    }
    
    D_800B8518 = D_800B842A << 5;
    (*(s32 *)((s8 *)&D_800B84E8 + 0)) = (temp_v1_2 = D_800B8498 - ((s32) (D_800B842A << 0x15) >> 8));
    (*(s32 *)((s8 *)&D_800B84E8 + 8)) = (s32) (D_800B84C8 + temp_v1_2);
}

