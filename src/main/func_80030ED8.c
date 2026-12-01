#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80093710[];
extern char D_80093754[];
extern char D_8009379C[];
extern char D_800937EC[];
extern char D_80093838[];
extern char D_80093880[];
extern char D_800938D0[];
extern u8 D_800B2D94;

s16 func_80030ED8(s32 arg0) {
    switch (D_800B2D94) {
    case 0:
        return *(s16 *)(D_8009379C + ((s32) (arg0 << 0x10) >> 0xF));
    case 1:
        return *(s16 *)(D_80093710 + ((s32) (arg0 << 0x10) >> 0xF));
    case 5:
        return *(s16 *)(D_80093754 + ((s32) (arg0 << 0x10) >> 0xF));
    case 4:
        return *(s16 *)(D_800937EC + ((s32) (arg0 << 0x10) >> 0xF));
    case 6:
        return *(s16 *)(D_80093838 + ((s32) (arg0 << 0x10) >> 0xF));
    case 3:
        return *(s16 *)(D_80093880 + ((s32) (arg0 << 0x10) >> 0xF));
    case 2:
        return *(s16 *)(D_800938D0 + ((s32) (arg0 << 0x10) >> 0xF));
    default:
        return -1;
    }
}

