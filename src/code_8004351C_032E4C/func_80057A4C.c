#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004D03C(s32 *, s32, s16, s32, s32, s32, s32, s32, s32, s8 *);
s8 func_8004DB9C(s32, s32);
extern s32 D_80026E88;
extern f64 D_80026E90;
s16 func_80057A4C(s32 arg0_in, s32 arg1, s8 arg2_in, void *arg3) {
  s8 arg2;
  s16 arg0;
    s8 sp28[2];
    int var_a2;
    s32 var_a1;
    u8 temp_s2;
    u8 temp_s3;
  arg0 = arg0_in;
  arg2 = arg2_in;
    do {
    temp_s2 = (*(u8 *)((s8 *)arg3 + 0x1E));
    } while (0);
    temp_s3 = (*(u8 *)((s8 *)arg3 + 0x1F));
    sp28[0] = arg2;
    sp28[1] = 0;
    if (arg3 != NULL) {
        if (((*(s32 *)((s8 *)arg3 + 0x18)) == 0) && ((*(s16 *)((s8 *)arg3 + 0x1C)) == 0x1000)) {
            var_a1 = (arg0_in + 0xA0) << 0x10;
            var_a2 = arg1 + 0x78;
        } else {
            var_a1 = ((*(u16 *)((s8 *)arg3 + 0xE)) + 0xA0) << 0x10;
            var_a2 = (*(u16 *)((s8 *)arg3 + 0x10)) + 0x78;
        }
        func_8004D03C(&D_80026E88, var_a1 >> 0x10, var_a2, 0, 0, 0, 0, 0, 0, sp28);
        {
          s16 delta = func_8004DB9C(arg2 & 0xFF, temp_s2 & 0xFF);
          if (temp_s3 == 0) {
              s16 x = (s16)delta;
              delta = (s32) ((2.0 * (f64) x) / D_80026E90);
          }
          arg0 = delta + arg0;
        }
    }
    return arg0;
}
