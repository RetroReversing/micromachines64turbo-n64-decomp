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

s32 func_8004C9D8(s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_8004D03C(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80057DF0(s32);                             /* extern */
s32 func_800588E4(s16);                             /* extern */
s32 func_800667B8(s32);                             /* extern */
s32 func_80066C7C(s32);                     /* extern */
s32 func_80066CB0(s32, s32);                /* extern */
s32 func_800CEA20(void *);                      /* extern */
extern u8 D_8009328E;
extern s32 D_800CD360;
extern s32 D_800FFC70;

void func_800D0424(void *arg0) {
    s32 var_a0;
    s32 temp_s1;
    s32 a0_cmp;

    
    s32 var_a1;
    s32 var_v0;
    
    u16 temp_v0;
    u16 temp_v1;
    s32 var_v0_3;
  s32 __repair_narrow_temp_v1;

    func_80066CB0(1, arg0 + 0xC);
    temp_v0 = (*(u16 *)((s8 *)arg0 + 0x14)) + 1;
    (*(u16 *)((s8 *)arg0 + 0x14)) = temp_v0;
    
    a0_cmp = (s16) temp_v0;
    if ((D_800FFC70 != 1) & (a0_cmp < 0xA0)) {
        (*(u16 *)((s8 *)arg0 + 0x14)) = 0xA0U;
        var_a0 = 0xA0;
    } else {
        var_a0 = a0_cmp;
    }
    if (var_a0 < 0x1B) {
        (*(s16 *)((s8 *)arg0 + 0xC)) = (s16) ((u16) (*(u16 *)((s8 *)arg0 + 0xC)) + ((s16) (*(s16 *)((s8 *)arg0 + 0x10)) / 256));
    } else {
        if (var_a0 < 0xA0) {
            temp_v1 = ((s16) ((*(u16 *)((s8 *)arg0 + 0x10)) + ((0x72 - (*(s16 *)((s8 *)arg0 + 0xC))) * ((var_a0 * 8) - 0x48))) * 5) / 6;
            (*(u16 *)((s8 *)arg0 + 0x10)) = temp_v1;
            __repair_narrow_temp_v1 = (s16) temp_v1;
            var_v0 = __repair_narrow_temp_v1 + 0x80;
            if (var_v0 < 0) {
                var_v0 = __repair_narrow_temp_v1 + 0x17F;
            }
            (*(s16 *)((s8 *)arg0 + 0xC)) = (s16) ((u16) (*(s16 *)((s8 *)arg0 + 0xC)) + (var_v0 >> 8));
            if (var_a0 >= 0x32) {
                func_8004C9D8(2, 1, 0, 0, 0, 0, 0);
                if (D_8009328E != 0) {
                    temp_s1 = func_800667B8(func_80057DF0((s32) ((*(u16 *)((s8 *)arg0 + 0x16)) << 0x10) >> 0x11));
                    var_v0 = func_80057DF0((s32) ((*(u16 *)((s8 *)arg0 + 0x16)) << 0x10) >> 0x11);
                    var_a1 = temp_s1 << 0x10;
                } else {
                    temp_s1 = func_800667B8(func_800588E4((s16) (*(s16 *)((s8 *)arg0 + 0x16))));
                    var_v0 = func_800588E4((s16) (*(s16 *)((s8 *)arg0 + 0x16)));
                    var_a1 = temp_s1 << 0x10;
                }
                func_8004D03C(&D_800CD360, var_a1 >> 0x10, 0xB8, 0, 0, 0, 0, 0, 0, var_v0);
            }
        } else {
            if (var_a0 == 0xA0) {
                var_v0_3 = -2U;
                goto block_18;
            }
            if (var_a0 >= 0xA1) {
                (*(s16 *)((s8 *)arg0 + 0xC)) = (s16) ((u16) (*(u16 *)((s8 *)arg0 + 0xC)) + (*(u16 *)((s8 *)arg0 + 0x10)));
                var_v0_3 = (*(u16 *)((s8 *)arg0 + 0x10)) - 2;
block_18:
                (*(u16 *)((s8 *)arg0 + 0x10)) = var_v0_3;
            }
        }
    }
    if ((*(s16 *)((s8 *)arg0 + 0xC)) < -0xC8) {
        func_80066C7C(1);
        func_800CEA20(arg0);
    }
}

