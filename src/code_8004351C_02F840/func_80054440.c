#include "decompdecomp_sync_f80712f42119cd8492c9.h"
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

s32 maybeSwapRacerBuffer();
s32 placeObjectNearTrackPoint();
s32 updateRacerStateMachine();
s32 findLeaderAndLastPlace();
extern s32 gRaceObjectCount;
extern char gridOffsetX[];
extern char gridOffsetZ[];
extern s32 currentRacerIndex;
extern s32 gridRotation;
extern s8 cameraLeashEnabled;
extern s8 D_8010066A;
extern char gRaceObjects[];
typedef struct { u16 f0; u8 pad[622]; } Slot_802082E6;
extern Slot_802082E6 D_802082E6[];
typedef struct { s16 leaderIdx; s16 lastIdx; u8 pad[12]; } RaceOrder;
typedef struct { s32 a; s32 b; s32 *c; } Vec3Copy;

/* Lines every active racer up on the start grid: each one is placed at the leader's position with a
   rotating grid offset, its progress copied from the leader, then the race-start flags are reset. */
void func_80054440(void) {
    RaceOrder order;
    s32 slot;
    s32 gridPos;
    s32 activeCount;
    s32 initialState;
    u8 firstRacer;
    void *racer;
    void *leaderPos;
    char *temp;
    s32 *__rise;
    s32 *volatile *trackRef;
    s32 __repair_store_0;
    s32 __repair_store_1;

    firstRacer = 1;
    findLeaderAndLastPlace(&order.leaderIdx, &order.lastIdx, 0);
    gridRotation += 1;
    initialState = -1;
    activeCount = 0;
    for (slot = 0; slot < gRaceObjectCount; slot++) {
        racer = (((((slot * 4) + slot) * 8) - slot) * 0x10) + gRaceObjects;
        activeCount += (*(u8 *)((s8 *)racer + 0x12E)) == 0;
    }
    gridPos = 0;
    slot = 0;
    if (gRaceObjectCount > 0) {
        do {
            racer = ((((slot * 4 + slot) * 8) - slot) * 0x10) + gRaceObjects;
            if ((*(u8 *)((s8 *)racer + 0x12E)) == 0) {
                placeObjectNearTrackPoint(racer, (order.leaderIdx * 0x270) + (gRaceObjects + 0x148), *(s16 *)(((((s32)(gridPos + gridRotation) % activeCount) & 7) * 2) + gridOffsetX), *(s16 *)(gridOffsetZ + ((((s32)(gridPos + gridRotation) % activeCount) & 7) * 2)));
                updateRacerStateMachine(racer);
                if (initialState == -1) {
                    initialState = (*(s32 *)((s8 *)racer + 0x1CC));
                }
                maybeSwapRacerBuffer(racer, initialState);
                if (firstRacer & 0xFF) {
                    (*(s16 *)((s8 *)racer + 0x16E)) = 0;
                    firstRacer = 0;
                } else {
                    (*(s16 *)((s8 *)racer + 0x16E)) = 1;
                }
                leaderPos = (order.leaderIdx * 0x270) + (gRaceObjects + 0x148);
                trackRef = (s32 *volatile *)((s8 *)racer + 0x150);
                *(Vec3Copy *)((s8 *)racer + 0x148) = *(Vec3Copy *)leaderPos;
                *(u16 *)((s8 *)racer + 0x142) = *(u16 *)((s8 *)*trackRef + 4);
                *(u16 *)((s8 *)racer + 0x13E) = D_802082E6[order.leaderIdx].f0;
                *(s16 *)((s8 *)racer + 0x13C) = -1;
                *(s16 *)((s8 *)racer + 0x132) = 0;
                gridPos += 1;
            }
            slot += 1;
        } while (slot < gRaceObjectCount);
    }
    cameraLeashEnabled = 1;
    D_8010066A = 1;
    currentRacerIndex = -1;
}

