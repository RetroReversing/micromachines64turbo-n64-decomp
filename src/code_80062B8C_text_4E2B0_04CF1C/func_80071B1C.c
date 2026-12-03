#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80030AC0(s16, s32);

void func_80071B1C(void *arg0) {
    s16 temp_v1;
    s32 temp_a1;

    temp_v1 = *((s16 *) (((char *) arg0) + 0x232));
    if (temp_v1 != -1) {
        temp_a1 = *((u16 *) (((char *) arg0) + 0x216)) & 4;
        temp_a1 = temp_a1 != 0;
        temp_a1 += 0x36;
        temp_a1 <<= 7;
        temp_a1 -= ((s32) (*((u16 *) (((char *) arg0) + 0x40)) << 0x10)) >> 0x17;
        func_80030AC0(temp_v1, temp_a1);
    }
}

