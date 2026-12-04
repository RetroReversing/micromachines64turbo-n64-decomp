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

s16 func_800302A4(s16, s32, s32, s32, s32);      /* extern */
s32 func_80030B88(s16, void *, s32);            /* extern */
s32 func_80040FD8();                 /* extern */
s32 func_800603A8(s16, s16, s16, s32);      /* extern */
s32 func_800D63F4(void *);                      /* extern */
extern u8 D_80093268;
extern s16 D_800936DA;

void func_8003CA1C(void *arg0) {
    s32 var_a1;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a2;
    s16 var_a3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 temp_v1;

    temp_v0 = (*(s32 *)((s8 *)arg0 + 0x1CC));
    switch (temp_v0) {
    case 1:
        var_s1 = (*(s32 *)((s8 *)arg0 + 0x88)) / 187;
        if ((*(s16 *)((s8 *)arg0 + 0xB0)) == 0) {
            if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((D_80093268 == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0))) {
                (*(s16 *)((s8 *)arg0 + 0xB0)) = 4;
            }
            if ((*(s16 *)((s8 *)arg0 + 0x22E)) != 1) {
                func_80040FD8(arg0);
                (*(s16 *)((s8 *)arg0 + 0x22E)) = 1;
                var_a3 = var_s1;
                var_a1 = 0x34;

                (*(s16 *)((s8 *)arg0 + 0x230)) = func_800302A4(D_800936DA, var_a1, 0, var_a3, (s32)((s8 *)arg0 + 0xD4));
                return;
            }
            if (var_s1 >= 0x41) {
                var_s1 = 0x40;
            }
            var_a2 = var_s1 << 0x18;

            func_80030B88((*(s16 *)((s8 *)arg0 + 0x230)), arg0 + 0xD4, var_a2 >> 0x10);
            return;
        }
        return;
    case 6:
        temp_v1 = (*(u16 *)((s8 *)arg0 + 0x11C));
        if ((((u32) (temp_v1 - 5) < 2U) || ((((s16) temp_v1 == 0x11) | ((s16) temp_v1 == 0xA)) != 0)) && ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((D_80093268 == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0)) && ((*(s16 *)((s8 *)arg0 + 0xB0)) == 0)) {
            func_800D63F4(arg0);

            (*(s16 *)((s8 *)arg0 + 0xB0)) = 4;
            return;
        }
        break;
    case 3:
        if (((*(s16 *)((s8 *)arg0 + 0xB0)) == 0) && ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((D_80093268 == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0))) {
            (*(s16 *)((s8 *)arg0 + 0xB0)) = 4;
        }
        temp_s1 = (*(s32 *)((s8 *)arg0 + 0x88)) / 27;
        var_a2 = temp_s1 << 0x18;
        if ((*(s16 *)((s8 *)arg0 + 0x22E)) != 2) {
            func_80040FD8(arg0);
            (*(s16 *)((s8 *)arg0 + 0x22E)) = 2;
            var_a3 = temp_s1;
            var_a1 = 0x32;
            {
(*(s16 *)((s8 *)arg0 + 0x230)) = func_800302A4(D_800936DA, var_a1, 0, var_a3, (s32)((s8 *)arg0 + 0xD4));
return;
}
        }
        {
func_80030B88((*(s16 *)((s8 *)arg0 + 0x230)), arg0 + 0xD4, var_a2 >> 0x10);
return;
}
    case 8:
        var_v0 = (*(s32 *)((s8 *)arg0 + 0x88));
        if (var_v0 < 0) {
            var_v0 += 0x1F;
        }
        var_s1_2 = var_v0 >> 5;
        if (var_s1_2 >= 0x80) {
            var_s1_2 = 0x7F;
        }
        var_a2 = var_s1_2 << 0x17;
        if ((*(s16 *)((s8 *)arg0 + 0x22E)) != 4) {
            do { do { func_80040FD8(arg0); } while (0); } while (0);
            (*(s16 *)((s8 *)arg0 + 0x22E)) = 4;
            var_a3 = var_s1_2;
            var_a1 = 0x36;
            {
(*(s16 *)((s8 *)arg0 + 0x230)) = func_800302A4(D_800936DA, var_a1, 0, var_a3, (s32)((s8 *)arg0 + 0xD4));
return;
}
        }
        {
do { do { func_80030B88((*(s16 *)((s8 *)arg0 + 0x230)), arg0 + 0xD4, var_a2 >> 0x10); } while (0); } while (0);
return;
}
    case 10:
        if (((*(s16 *)((s8 *)arg0 + 0xB0)) == 0) && ((*(s32 *)((s8 *)arg0 + 0x88)) >= 0x3E9) && ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((D_80093268 == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0)) && ((*(u8 *)((s8 *)arg0 + 0x9B)) != 0)) {
            if ((*(s32 *)((s8 *)arg0 + 0x88)) / 33) {
                func_800603A8(*(s16 *)((s8 *)arg0 + 0xD6), *(s16 *)((s8 *)arg0 + 0xDA), *(s16 *)((s8 *)arg0 + 0xDE), 0);
            } else {
                func_800603A8(*(s16 *)((s8 *)arg0 + 0xD6), *(s16 *)((s8 *)arg0 + 0xDA), *(s16 *)((s8 *)arg0 + 0xDE), 0);
            }
            (*(u16 *)((s8 *)arg0 + 0xB2)) = (u16) ((*(u16 *)((s8 *)arg0 + 0xB2)) + 0x2BC);
            {
(*(s16 *)((s8 *)arg0 + 0xB0)) = 4;
return;
}
        }
        break;
    default:
        func_80040FD8(arg0);
        break;
    }
}

