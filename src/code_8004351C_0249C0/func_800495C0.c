#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
extern char D_80093CC4[];
extern char trigLookupTable[];

/* Looks up sine of a 12-bit angle (0x1000 = full turn) from the quarter-wave table, mirroring across the half and quarter turns. */ int func_800495C0(s32 angle) {
    char *__base_D_80093CC4;
    s32 index;
    s32 mirrorPoint;
    s32 angle12;
    s32 negated;

    angle12 = angle & 0xFFF;
    index = angle12;
    if (index < 0x400) {
        return *(u16 *)(trigLookupTable + (index * 2));
    }
    if (index >= 0x800) {
        if (index < 0xC00) {
            goto repair_exit;
        }
        mirrorPoint = 0x1000;
        goto block_7;
    }
mirrorPoint = 0x800;
block_7:
    negated = -(s32) *(u16 *)(trigLookupTable + ((mirrorPoint - index) * 2));
    return negated;
repair_exit:
    __base_D_80093CC4 = D_80093CC4;
            return *(u16 *)(__base_D_80093CC4 + (index * 2));
}

