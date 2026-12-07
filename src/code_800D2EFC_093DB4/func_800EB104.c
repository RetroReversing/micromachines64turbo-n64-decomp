#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern void *gameState;

/* Classifies the race status from the game state's status list: returns 2 by default, otherwise 0 or 1 from the first entry that is not 5 or 0x11, for race phases 7 and 0xB. */ s32 func_800EB104(void) {
    void *statePtr;
    void *statePtrLoop;
    u8 __repair_frame[8];
    s32 entryIndex;
    s32 result;
    s32 var_v0;
    u8 entryStatus;
    u8 phase;
    void *var_v0_2;
    int isFinishedEntry;

    do {
        statePtr = gameState;
        phase = (*(u8 *)((s8 *)statePtr + 0x70));
statePtr = 0;
    } while (0);
    result = 2;
    if ((phase == 7) || (var_v0 = 2, (phase == 0xB))) {
  s32 temp2;
        var_v0_2 = gameState;
        statePtrLoop = gameState;
        temp2 = (s32) (*(u8 *)((s8 *)statePtrLoop + 0x6E));
        entryIndex = 0;
        if (temp2 > 0) {
for (;;)
{
            entryStatus = *(u8 *)((s8 *)statePtrLoop + entryIndex + 0x75);
            if (((entryStatus == 5) | (entryStatus == 0x11)) == 0) {
                isFinishedEntry = (entryStatus == 6) | (entryStatus == 0xA);
                result = isFinishedEntry == 0;
            } else {
                entryIndex += 1;
                statePtrLoop = gameState;
                var_v0_2 = statePtrLoop + entryIndex;
                if (entryIndex < (s32) (*(u8 *)((s8 *)gameState + 0x6E))) {
                    continue;
                }
            }
break;
}
        }
        var_v0 = result;
    }
    return result;
}

