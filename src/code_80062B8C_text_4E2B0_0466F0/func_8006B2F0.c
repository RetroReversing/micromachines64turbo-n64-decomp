#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to initRaceMarkers (matched), with its names changed by decompdecomp */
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

s32 initRacerSlotEntries();
s32 setRacerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern char raceMarkerActive[];
extern char markerState[];
extern char markerTimer[];
extern char markerNodes[];
extern char markerSlots[];
extern char D_E0B4460[];

/* Gives each collision node of type 0x22 a marker slot, with its own racer slot data and a short timer. */ void func_8006B2F0(void) {
  s32 nodeTag;
    s32 slot;
    s32 markerCount;
    void *slotData;
    void *node;

    node = collisionNodeList;
    markerCount = 0;
    if (node != NULL) {
        do {
            if ((*(s32 *)((s8 *)node + 0x10)) == 0x22) {
                slot = markerCount & 0xFF;
                slotData = (slot * 0x4D0) + markerSlots;
                initRacerSlotEntries(slotData, (*(s32 *)((s8 *)nodeDataTable + 0x88)), 0, 2);
                setRacerSlotData(slotData, D_E0B4460, 0);
                nodeTag = markerCount + 0xF0;
                (*(s8 *)((s8 *)node + 0x74)) = (s8) nodeTag;
                *(markerState + slot) = 0;
                *(s16 *)((slot * 2) + markerTimer) = 0x19;
                *(raceMarkerActive + slot) = 1;
                *(s32 *)((slot * 4) + markerNodes) = node;
                markerCount += 1;
            }
            node = (*(s32 **)((s8 *)node + 0x20));
        } while (node != NULL);
    }
}

