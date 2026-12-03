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

s32 func_800DB8C4();
s32 func_800DBB9C();
extern s8 D_800BD100;
extern u8 D_80117437;
extern char D_8011745A[];
extern char D_8011745E[];
extern char D_8011ACC2[];
extern char D_8011ACC6[];

void func_800DD890(s32 arg0_in_in) {
  s32 arg0_in;
  s32 arg0;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 var_a0_2;
    u16 temp_s0;
    s16 temp_v0;
    void *temp_a1;

    arg0 = arg0_in_in;
  arg0_in = arg0_in_in;
  temp_v0 = *(u16 *)(D_8011ACC2 + ((arg0_in & 0xFF) * 8));
  var_a0_2 = temp_v0 << 0x10;
  arg0_in = 0;
    if (((s16) temp_v0 != -4) && (D_800BD100 = 1, temp_s1 = arg0 & 0xFF, ((s16) temp_v0 != -2))) {
for (;;)
{
        arg0_in = (s16) (var_a0_2 >> 0x10);
        temp_v0_2 = arg0_in * 0x24;
        temp_a1 = temp_v0_2 + D_8011745E;
        temp_s0 = *(u16 *)(D_8011745A + temp_v0_2);
        if ((u8) D_80117437 < (u8) M2C_FIELD(temp_a1, u8 *, 9)) {
            var_a0_2 = temp_s0 << 0x10;
            M2C_FIELD(temp_a1, u8 *, 9) -= D_80117437;
        } else {
            func_800DBB9C((s32) arg0_in, temp_s1);
            var_a0_2 = temp_s0 << 0x10;
            if (*(s16 *)(D_8011ACC6 + ((temp_s1 << 3))) == 0) {
                func_800DB8C4(temp_s1);
                return;
            }
        }
        if ((var_a0_2 >> 0x10) == -2) {
            break;
        }
}
    }
}

