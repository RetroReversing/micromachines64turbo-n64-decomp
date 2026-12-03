#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern u8 *D_800AF6B0;
void func_80033744(u8 * volatile arg0)
{
    D_800AF6B0--;
    while (*arg0) {
        *D_800AF6B0++ = *arg0++;
    }
    *D_800AF6B0++ = 0;
}

