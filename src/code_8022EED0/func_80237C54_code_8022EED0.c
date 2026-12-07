#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 gameState;
extern char D_80257B2A[];
extern char D_80257F50[];
extern char D_8025A626[];

/* Stores value for racer racerIndex into the per-racer AI tables (two racer arrays and a byte in the game state record). */ void func_80237C54_code_8022EED0(s32 racerIndex, s32 value) {
    *(u16 *)(D_8025A626 + (racerIndex * 0x38)) = *(u16 *)(D_80257F50 + ((value & 0xFFFF) * 2));
    { s8 *q; q = (s8 *)gameState; q = q + (racerIndex * 0x10); *(q + 0x298B) = value; }
    *(u16 *)(D_80257B2A + (racerIndex * 0x3C)) = (s16) value;
}

