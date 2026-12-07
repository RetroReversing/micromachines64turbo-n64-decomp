#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef union { s64 q; struct { s32 hi; s32 lo; } w; } Mul;

extern void *gameState;
extern s8 hudGroupIndex;
extern char hudEntryKeys[];

/* Maps the current HUD value through a lookup table (values 16-17 use group 4, others divide by 10) and stores hudGroupIndex. */ void func_800ECD54(void) {
    u8 frame[8];
    s32 hudValue;
    s32 groupIndex;
    hudValue = *(u8 *)(hudEntryKeys + *(u8 *)((s8 *)gameState + 0x72));
    if ((u32)(hudValue - 0x10) < 2U) {
        groupIndex = 4;
    } else {
        Mul scaled;
        scaled.q = (s64)hudValue * 0x66666667LL;
        groupIndex = scaled.w.hi >> 2;
    }
    hudGroupIndex = groupIndex;
}

