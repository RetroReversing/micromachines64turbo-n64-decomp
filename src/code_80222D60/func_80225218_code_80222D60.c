#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern void *gameState;
extern s32 selectMode;

/* Returns 1 when a racer entry must be left out of the selectable list in selection mode 1. Game mode 7 also excludes entries with a nonzero flag byte at 0xB. */ /* Returns 1 when a racer entry must be left out of the selectable list in selection mode 1: game modes 7 and 11 exclude entries whose record at 0x36C is zero. */ s32 func_80225218_code_80222D60(s32 entryIndex) {
    s32 var_v0_entry;
    u8 gameMode;
    void *entryOffset;
    void *entryRecord;

    var_v0_entry = 0;
    do { entryOffset = (void *)((entryIndex * 0x510)); entryRecord = (void *)((char *)entryOffset + (s32)(0xA8 + gameState));
    if (selectMode == 1) {
        gameMode = M2C_FIELD(gameState, u8 *, 0x70);
        if (((gameMode == 0xB) | (gameMode == 7)) != 0) {
            if ((M2C_FIELD(gameState, u8 *, 0x70) != 7)) {
                if (M2C_FIELD(entryRecord, u16 *, 0x36C) == 0) {
                    return 1;
                }
            } else if ((M2C_FIELD(entryRecord, u8 *, 0xB) != 0)) {
                if (M2C_FIELD(entryRecord, u16 *, 0x36C) == 0) {
                    return 1;
                }
            } else {
                return 1;
            }
            return 0;
        }
        return 0;
    } } while (0);
    return 0;
}

