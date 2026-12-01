#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_800B2FDC;
extern s32 D_800B2FE0;
extern s32 D_800B2FE8;
extern s32 D_80206A2C;
typedef struct { u32 f0; u8 pad[80]; } Slot54;
extern Slot54 D_802028E0[], D_802028E4[], D_802028C8[], D_802028CC[];
typedef struct { u32 f0; u8 pad[116]; } Slot78;
extern Slot78 D_801D9234[];

void func_80044AB8(void) {
    s32 i, j;

    for (i = 0; i < 0xC8; i++) {
        D_802028E0[i].f0 = i + 1;
        D_802028E4[i].f0 = -1;
        D_802028C8[i].f0 = -1;
        D_802028CC[i].f0 = 0;
    }
    D_80206A2C = -1;
    D_800B2FDC = 0;
    D_800B2FE0 = -1;
    D_800B2FE8 = -1;
    for (j = 0; j < 0x96; j++) {
        D_801D9234[j].f0 = -1;
    }
}

