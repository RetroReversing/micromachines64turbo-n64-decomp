#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
void func_800E7FD4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 i;
    u8 n;
    u8 *p;

    *(s32 *)(arg0 + 0x874) = arg1;
    n = arg3;
    *(s32 *)(arg0 + 0x87C) = (s32)n;
    i = 0;
    if (n != 0) {
        do {
            p = arg0 + i * 0x30;
            *(s32 *)(p + 0x890) = 0;
            *(s32 *)(p + 0x894) = 0;
            *(s32 *)(p + 0x898) = 0;
            *(s32 *)(p + 0x89C) = 0;
            *(s32 *)(p + 0x8A0) = 0;
            *(s32 *)(p + 0x8A4) = 0;
            *(s16 *)(p + 0x8A8) = 0x100;
            *(s16 *)(p + 0x8AA) = 0x100;
            i++;
            *(s16 *)(p + 0x8AC) = 0x100;
        } while (i != n);
    }
}

