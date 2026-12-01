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

s32 func_800494A0(s16);                             /* extern */
s32 func_80049530(s16);                             /* extern */
s32 func_80049630(s16, s16);                        /* extern */
s16 func_80050B44(s16, s16);                        /* extern */
s32 func_80050F68(void);        /* extern */
void func_80051B60(s32 *);                       /* extern */
s32 func_80051BC4(s32 *);                   /* extern */
extern s32 D_800B8430;
extern s32 D_800B8440;
extern s32 D_800B8444;
extern s32 D_800B84B8;
extern s16 D_800B84BA;
extern s32 D_800B84E8;
extern s32 D_800B84F0;
extern s32 D_800B84F4;
extern u16 D_800B84F6;
extern s32 D_800B8508;
extern s32 D_800B850C;

void func_80050064(void) {
    s16 temp_s0;
    s16 temp_s1;
    s16 temp_s3;
    s16 temp_v0_2;
    s16 var_s1;
    s32 temp_v0;
    s8 *temp;
    u16 *temp2;

    if ((((*(s32 *)((s8 *)&D_800B8430 + 0)) == (*(s32 *)((s8 *)&D_800B84E8 + 0))) && ((*(s32 *)((s8 *)&D_800B8430 + 4)) = (s32) (*(s32 *)((s8 *)&D_800B84E8 + 4)), ((*(s32 *)((s8 *)&D_800B84E8 + 4)) != 0))) || ((*(s16 *)((s8 *)&D_800B84B8 + 2)) != 0)) {
        (*(s16 *)((s8 *)&D_800B84B8 + 2)) = 0;
        D_800B8444 = D_800B850C;
        D_800B8440 = D_800B8508;
        func_80050F68();
        return;
    }
    D_800B84BA = (s16) ((u16) D_800B84BA + 1);
    temp = (s8 *)&D_800B84F4;
    temp2 = (u16 *)(temp + (-6));
    temp_s1 = D_800B84F6 - (*temp2);
    temp_s0 = (*(u16 *)((s8 *)&D_800B84F4 + (-2))) - (*(u16 *)((s8 *)&D_800B84F4 + (-0xA)));
    temp_s3 = func_80050B44(temp_s0, temp_s1);
    temp_v0 = func_80049630(temp_s0, temp_s1);
    temp_v0_2 = temp_v0 + 0x40;
    var_s1 = temp_v0_2;
    if (temp_v0_2 >= 0x800) {
        var_s1 = temp_v0 - 0xFC0;
    }
    (*(s32 *)((s8 *)&D_800B84F4 + 0)) = (s32) (((s32) (temp_s3 * func_800494A0(var_s1)) >> 0xC) + (*(s32 *)((s8 *)&D_800B84F4 + (-8))));
    (*(s32 *)((s8 *)&D_800B84F4 + (-4))) = (s32) (((s32) (temp_s3 * func_80049530(var_s1)) >> 0xC) + (*(s32 *)((s8 *)&D_800B84F4 + (-0xC))));
    if ((*(s32 *)((s8 *)&D_800B84F4 + 0)) <= 0) {
        func_80051BC4(&D_800B84F4);
    }
    {
        s32 *p0 = &D_800B84F0;
        if (*p0 <= 0) {
            func_80051B60(p0);
        }
    }
}

