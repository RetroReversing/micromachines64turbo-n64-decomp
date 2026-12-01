#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_8006FB74(void *arg0) {
    volatile u8 sp0;
    volatile u8 sp1;
    volatile u8 sp2;
    s16 value;
    u8 *temp_v1;

    sp0 = *((u8 *) ((char *) arg0 + 0x269));
    sp1 = *((u8 *) ((char *) arg0 + 0x269));
    sp2 = *((u8 *) ((char *) arg0 + 0x269));
    temp_v1 = (u8 *) arg0 + 0x258;
    if (*((s16 *) ((char *) arg0 + 0x260)) == 0 || *((u8 *) ((char *) arg0 + 0x264)) != 0) {
        value = 0x64;
    } else {
        value = 0xFA;
    }
    *((s16 *) (temp_v1 + 0x10)) = value;
    if (*((s16 *) (temp_v1 + 8)) != 0) {
        *((u16 *) (temp_v1 + 0xE)) += 4;
    } else {
        *((u16 *) (temp_v1 + 0xE)) += 1;
    }
    if ((s16) *((u16 *) (temp_v1 + 0xE)) >= 0x20) {
        *((u16 *) (temp_v1 + 0xE)) = 0;
    }
}

