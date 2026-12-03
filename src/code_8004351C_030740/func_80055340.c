#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_80055340(void *arg0) {
    volatile u16 sp0;
    volatile u16 sp2;
    volatile s16 sp4;

    sp0 = 0xE9A;
    sp2 = 0x1C66;
    sp4 = -0xD7;
    *((s16 *) (((char *) arg0) + 0x160)) = 7;
    *((s16 *) (((char *) arg0) + 0x168)) = 0;
    *((s16 *) (((char *) arg0) + 0x16A)) = 0;
    *((s16 *) (((char *) arg0) + 0x16C)) = 0xA;
    *((s32 *) (((char *) arg0) + 0x170)) = (s32)*(s16 *)&sp4;
    *((s16 *) (((char *) arg0) + 0x174)) = sp0 - *((u16 *) (((char *) arg0) + 0xD6));
    *((s16 *) (((char *) arg0) + 0x176)) = sp2 - *((u16 *) (((char *) arg0) + 0xDA));
    *((s16 *) (((char *) arg0) + 0x178)) = (u16) sp4 - *((u16 *) (((char *) arg0) + 0xDE));
    *((s16 *) (((char *) arg0) + 0x16E)) = 0;
}

