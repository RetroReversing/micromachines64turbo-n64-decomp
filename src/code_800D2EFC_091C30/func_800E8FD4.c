#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setGroupSlotBits();
extern void *gameState;
extern char groupSlotCounts[];
extern char groupSlotCountsAlt[];

/* Sets the 2-bit flag for every slot in a group to 3, where the slot count comes from a per-mode table. */ void func_800E8FD4(void) {
    char *__base_D_80100A48;
    volatile u64 scratch;
    s32 groupIndex;
    u8 key;
    u8 gameMode;
    s32 slotCount;
    void *slotFlags;

    slotFlags = (M2C_FIELD(gameState, u8 *, 0x2953) * 0x510) + 0xA8 + gameState;
    groupIndex = (u8)(M2C_FIELD(gameState, u8 *, 0x2950));
    gameMode = M2C_FIELD(gameState, u8 *, 0x70);
    switch (gameMode) {
        case 4:
        case 6:
            slotCount = *(u8 *)(groupSlotCountsAlt + groupIndex);
            break;
        default:
            slotCount = *(u8 *)(groupSlotCounts + groupIndex);
            break;
    }
    if (slotCount != 0) {
        s32 slotIndex = 0;
        do {
            setGroupSlotBits(slotFlags, M2C_FIELD(gameState, u8 *, 0x2950), slotIndex, 3);
            slotIndex += 1;
        } while (slotIndex < (s32) slotCount);
    }
}

