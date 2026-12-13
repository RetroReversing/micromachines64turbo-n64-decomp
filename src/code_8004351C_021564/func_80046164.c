#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 D_80094430;
extern s32 *freeSlotList;
extern s32 collisionNodeList;
extern char collisionNodePool[];
extern char slotDataPool[];
extern char D_801D9238[];
extern char D_801D9240[];
extern char D_801D9292[];
extern char D_801D9294[];
extern char D_801D9298[];

/* Initializes the 150 slot data entries as a free list, resets the slot pool header pointer, and clears the collision node list. */
void func_80046164(void) {
    s32 i;
    s32 off;

    i = 0;
    do {
        off = (i * 0x10 - i) * 8;
        *(s32 *)(D_801D9240 + off) = (s32)D_801D9298 + off;
        *(s32 *)(slotDataPool + off) = -1;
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
    freeSlotList = (s32 *)collisionNodePool;
    collisionNodeList = 0;
    D_80094430 = 0;
}

