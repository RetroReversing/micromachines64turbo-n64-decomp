#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_800AD208;
extern u8 D_800B8650;
extern u8 D_800B8656;
extern u8 D_802081A8[];

s32 func_800546D0(u8 *arg0) {
    s32 a1;
    s32 a2;
    s32 t1;
    s32 f;
    u8 *cell;

    a2 = 1;
    if (*(s16 *)(arg0 + 0x132) == 0) {
        *(s16 *)(arg0 + 0x132) = 1;
        D_800B8650 = 0;
    }
    if (D_800B8650 != 0) {
        return 1;
    }
    for (a1 = 0; a1 < D_800AD208; a1++) {
        cell = D_802081A8 + a1 * 0x270;
        if (*(u16 *)(cell + 0x12E) == 0 && *(u8 *)(cell + 0x9C) == 0) {
            f = (*(u16 *)(cell + 0x160) == 2);
            a2 &= -f;
        }
    }
    if ((a2 & 0xFF) == 0) {
        D_800B8656 = 0;
        return 1;
    }
    a2 = 1;
    for (a1 = 0; a1 < D_800AD208; a1++) {
        cell = D_802081A8 + a1 * 0x270;
        if (*(u16 *)(cell + 0x12E) == 0) {
            f = (*(s16 *)(cell + 0x132) != 0);
            a2 &= -f;
            t1 = *(s16 *)(cell + 0x216);
        }
    }
    if ((a2 & 0xFF) != 0) {
        if (t1 == *(s16 *)(arg0 + 0x216)) {
            D_800B8650 = 1;
        }
    }
    return 0;
}

