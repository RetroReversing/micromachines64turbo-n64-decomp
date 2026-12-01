#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_8004AAC0();
void *func_800D55A4();
extern s8 D_800FFCD0;
extern s16 D_8010045C;
extern s16 D_8010FB6A;
extern u16 D_8010FB6C;
extern u16 D_8010FB6E;
extern u16 D_8010FB70;
extern s32 D_8010FB74;
extern s32 D_8010FB78;
extern s32 D_8010FB7C;
extern u16 D_8010FB80;
extern u16 D_8010FB82;
extern u16 D_8010FB84;
extern s32 D_8010FB88;
extern s32 D_8010FB8C;
extern s32 D_8010FB90;
extern s8 D_8010FB94;
extern s8 D_8010FB95;
extern s8 D_8010FB96;
extern s16 D_8010FB98;
extern s8 D_8010FB9A;
extern s16 D_8010FBA0;
extern s16 D_8010FBA2;

void *func_800D8AC0(void *arg0, void *arg1, s16 arg2, s32 arg3, u8 arg4, u8 arg5) {
    u16 sp10[3];
    void *var_s1;

    D_8010FB6A = 0;
    D_800FFCD0 = 0;
    D_8010FB98 = 0;
    D_8010FB9A = 1;
    D_8010FBA0 = -1;
    D_8010FBA2 = -1;
    D_8010045C = 0;
    D_8010FB94 = 0;
    D_8010FB95 = 1;
    D_8010FB96 = 2;
    if (arg0 != NULL) {
        var_s1 = func_800D55A4();
        if (var_s1 != NULL) {
            M2C_FIELD(var_s1, s32 **, 0x4C) = arg0;
            M2C_FIELD(var_s1, s32 **, 0x50) = arg1;
            M2C_FIELD(var_s1, s16 *, 0x74) = arg2;
            M2C_FIELD(var_s1, u8 *, 0x80) = arg4;
            M2C_FIELD(var_s1, u8 *, 0x81) = arg5;
            M2C_FIELD(var_s1, s16 *, 0x78) = 0;
            M2C_FIELD(var_s1, s16 *, 0x7A) = 0;
            M2C_FIELD(var_s1, s16 *, 0x7C) = 0;
            sp10[0] = M2C_FIELD(arg0, u16 *, 0);
            sp10[1] = M2C_FIELD(arg0, u16 *, 2);
            sp10[2] = M2C_FIELD(arg0, u16 *, 4);
            func_8004AAC0(sp10, var_s1 + 0x54);
            M2C_FIELD(var_s1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s16 *, 8);
            M2C_FIELD(var_s1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s16 *, 0xA);
            M2C_FIELD(var_s1, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s16 *, 0xC);
            M2C_FIELD(var_s1, s32 *, 0) = (s32) (M2C_FIELD(arg0, s16 *, 8) << 8);
            M2C_FIELD(var_s1, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 0xA) << 8);
            M2C_FIELD(var_s1, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 0xC) << 8);
            D_8010FB6C = (u16) M2C_FIELD(arg0, s16 *, 8);
            D_8010FB6E = (u16) M2C_FIELD(arg0, s16 *, 0xA);
            D_8010FB70 = (u16) M2C_FIELD(arg0, s16 *, 0xC);
            D_8010FB74 = (s32) (s16) M2C_FIELD(arg0, u16 *, 0);
            D_8010FB78 = (s32) (s16) M2C_FIELD(arg0, u16 *, 2);
            D_8010FB7C = (s32) (s16) M2C_FIELD(arg0, u16 *, 4);
            D_8010FB80 = M2C_FIELD(arg1, u16 *, 8);
            D_8010FB82 = M2C_FIELD(arg1, u16 *, 0xA);
            D_8010FB84 = M2C_FIELD(arg1, u16 *, 0xC);
            D_8010FB88 = (s32) M2C_FIELD(arg1, s16 *, 0);
            D_8010FB8C = (s32) M2C_FIELD(arg1, s16 *, 2);
            D_8010FB90 = (s32) M2C_FIELD(arg1, s16 *, 4);
            M2C_FIELD(var_s1, s16 *, 0x76) = -0x24;
            M2C_FIELD(var_s1, s16 *, 0x46) = 0x13;
        }
    }
    return var_s1;
}

