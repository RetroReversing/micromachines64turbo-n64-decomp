#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern s32 gameState;

/* Qsort-style comparator: compares the 16-bit rank entries (even-indexed, from gameState+0x295A) of two race objects, returning rhs minus lhs. */ s32 func_80058F10(void *lhs, void *rhs) {
    u8 lhsIndex;
    u8 rhsIndex;
    s32 gameBase;
    s32 rhsRank;
    s32 lhsRank;

    lhsIndex = *(u8 *)((s8 *)lhs + 0xA);
    rhsIndex = *(u8 *)((s8 *)rhs + 0xA);
    gameBase = gameState;
    rhsRank = *(u16 *)((s8 *)((rhsIndex & 0xFE) + gameBase) + 0x295A);
    lhsRank = *(u16 *)((s8 *)((lhsIndex & 0xFE) + gameBase) + 0x295A);
    return rhsRank - lhsRank;
}

