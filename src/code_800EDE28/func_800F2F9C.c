#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

extern u8 gAltSoundMode;
extern s32 racersFinished;
extern s32 gRaceObjectCount;
extern void *volatile gameState;

/* Sets racersFinished and gRaceObjectCount from the race phase and type, or from gAltSoundMode when it is enabled. */ void func_800F2F9C(void) {
    u8 raceType;
    u8 racePhase;
    s32 count;

    if (gAltSoundMode != 0) {
        count = 1;
    } else {
        racePhase = *(u8 *)((s8 *)gameState + 0x71);
        switch ((s32)racePhase) {
        case 0:
            racersFinished = 1;
            raceType = *(u8 *)((s8 *)gameState + 0x70);
            switch ((s32)raceType) {
            case 0:
                gRaceObjectCount = 5;
                return;
            case 1:
                gRaceObjectCount = 2;
                return;
            default:
                gRaceObjectCount = 1;
                return;
            }
        case 1:
        case 2:
            count = *(u8 *)((s8 *)gameState + 0x6E);
            racersFinished = count;
            gRaceObjectCount = count;
            return;
        case 3:
            if (*(u8 *)((s8 *)gameState + 0x70) == 8) {
                count = 2;
            } else {
                count = *(u8 *)((s8 *)gameState + 0x6E);
            }
            break;
        default:
            return;
        }
    }
    gRaceObjectCount = count;
    racersFinished = count;
}

