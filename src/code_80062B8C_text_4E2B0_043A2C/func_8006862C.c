#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 *getPadStatusTable(void);
extern s32 gameState;
extern s8 gActivePadCount;

/* Counts the connected pads whose status byte is zero; if no pad is connected, returns the active pad count instead. */ s32 func_8006862C(void) {
    s32 connectedCount;
    s32 readyCount;
    s32 i;
    u8 *statusEntries;
    s8 *stateBytes;

    connectedCount = 0;
    readyCount = 0;
    statusEntries = (u8 *) getPadStatusTable();
    i = 0;
    stateBytes = (s8 *) gameState;
    do {
        s8 *state = stateBytes + i;
        if (state[0x79] >= 0) {
            u8 *entry = statusEntries + i * 4;
            readyCount += entry[3] == 0;
            connectedCount += 1;
        }
        i += 1;
    } while (i < 4);
    if (connectedCount == 0) {
        return gActivePadCount;
    }
    return readyCount;
}

