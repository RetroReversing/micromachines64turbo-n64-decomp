#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct {
    u8 pad0[0x78];
    Vec3i prevPos[2];
    u8 pad90[0x618 - 0x90];
    Vec3i latchedPos;
    u8 pad624[0x6E4 - 0x624];
    Vec3i curPos[0x32];
    u8 pad93C[0xB28 - 0x93C];
    Vec3i nextPos[0x32];
    u8 padD80[0x1230 - 0xD80];
    Vec3i stagedPos[3];
} HudSlotTable;
extern HudSlotTable *hudSlotTable;

/* Copies the next-frame position table into the current table, then latches the staged HUD vectors. */
void func_8004399C(void) {
    s32 i;
    i = 0;
    do {
        hudSlotTable->curPos[i] = hudSlotTable->nextPos[i];
        i++;
    } while (i < 0x32);
    hudSlotTable->prevPos[0] = hudSlotTable->stagedPos[0];
    hudSlotTable->prevPos[1] = hudSlotTable->stagedPos[1];
    hudSlotTable->latchedPos = hudSlotTable->stagedPos[2];
}
