#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct {
    u8 pad0[0x72C];
    Vec3i latchedPos;
    u8 pad738[0x75C - 0x738];
    Vec3i curPos[0x60];
    u8 padBDC[0xDA4 - 0xBDC];
    Vec3i nextPos[0x60];
    Vec3i stagedPos;
} WideHudSlotTable;
extern WideHudSlotTable *hudSlotTable;

/* Copies the 96 next-frame positions into the current table, then latches the staged vector. */
void func_80043A48(void) {
    s32 i;
    i = 0;
    do {
        hudSlotTable->curPos[i] = hudSlotTable->nextPos[i];
        i++;
    } while (i < 0x60);
    hudSlotTable->latchedPos = hudSlotTable->stagedPos;
}
