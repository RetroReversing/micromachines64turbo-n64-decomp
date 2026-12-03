#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80094430;
extern s32 *D_800B2FF4;
extern s32 D_800B2FF8;
extern char D_801D9220[];
extern char D_801D9234[];
extern char D_801D9238[];
extern char D_801D9240[];
extern char D_801D9292[];
extern char D_801D9294[];
extern char D_801D9298[];

void func_80046164(void) {
    s32 i;
    s32 off;

    i = 0;
    do {
        off = (i * 0x10 - i) * 8;
        *(s32 *)(D_801D9240 + off) = (s32)D_801D9298 + off;
        *(s32 *)(D_801D9234 + off) = -1;
        *(u8 *)(D_801D9294 + off) = 0xFF;
        *(u8 *)(D_801D9292 + off) = 0;
        *(s32 *)(D_801D9238 + off) = 0x190;
        i++;
    } while (i < 0x96);
    {
        s32 j;
        j = (i - 1) * 0x78;
        *(s32 *)(D_801D9240 + j) = 0;
    }
    D_800B2FF4 = (s32 *)D_801D9220;
    D_800B2FF8 = 0;
    D_80094430 = 0;
}

