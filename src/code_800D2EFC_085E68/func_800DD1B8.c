#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005CE08();
extern char D_80117458[];
extern char D_8011746F[];
extern char D_80117470[];

void func_800DD1B8(s16 arg0) {
    s32 temp_a0;
    u8 temp_a0_2;

    if (arg0 != -1) {
        temp_a0 = arg0 * 0x24;
        if (*(D_80117458 + temp_a0) == 3) {
            *(D_80117470 + temp_a0) = 1;
            temp_a0_2 = *(D_8011746F + temp_a0);
            if (temp_a0_2 != 0xFD) {
                func_8005CE08(temp_a0_2);
            }
        }
    }
}

