#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Sets up a racer's recovery target: stores a fixed track point and the offset from the racer's current position to it. */ void func_80055340(void *racer) {
    volatile u16 targetX;
    volatile u16 targetY;
    volatile s16 targetZ;

    targetX = 0xE9A;
    targetY = 0x1C66;
    targetZ = -0xD7;
    *((s16 *) (((char *) racer) + 0x160)) = 7;
    *((s16 *) (((char *) racer) + 0x168)) = 0;
    *((s16 *) (((char *) racer) + 0x16A)) = 0;
    *((s16 *) (((char *) racer) + 0x16C)) = 0xA;
    *((s32 *) (((char *) racer) + 0x170)) = (s32)*(s16 *)&targetZ;
    *((s16 *) (((char *) racer) + 0x174)) = targetX - *((u16 *) (((char *) racer) + 0xD6));
    *((s16 *) (((char *) racer) + 0x176)) = targetY - *((u16 *) (((char *) racer) + 0xDA));
    *((s16 *) (((char *) racer) + 0x178)) = (u16) targetZ - *((u16 *) (((char *) racer) + 0xDE));
    *((s16 *) (((char *) racer) + 0x16E)) = 0;
}

