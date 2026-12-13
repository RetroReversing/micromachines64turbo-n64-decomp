#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 initTrackMarkerTable();
s32 createRacerObject();
s32 spawnAiRacer();
s32 initRacerSlotEntries();
s32 setRacerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern char raceMarkerActive[];
extern char markerState[];
extern char markerTimer[];
extern char markerNodes[];
extern u8 racerSlotNext;
extern char racerSlots[];
extern char markerSlots[];
extern void *leftRacerNode[];
extern void *rightRacerNode[];
extern s32 D_800C2E68[];
extern char D_E0B39E8[];
extern char D_E0B42F8[];
extern char D_E0B4460[];

/* Resets the racer slots, then walks the collision node list and sets up the racer, pickup and object slots it finds. */ void func_8006A944(void) {
    s32 nodeFlag;
    s32 objectSlot;
    s32 objectCount;
    void *objectData;
    void *node;

    objectCount = 0;
    initTrackMarkerTable();
    racerSlotNext = 0;
    node = collisionNodeList;
    if (node != NULL) {
        do {
            if (((s32 *)node)[4] == 0x2B) {
                leftRacerNode[0] = node;
                ((s16 *)node)[0] = 0;
                ((s16 *)node)[1] = 0;
                ((s16 *)node)[2] = 0;
                initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, ((s32 *)nodeDataTable)[((s32 *)node)[4]], 0, 3);
                setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B39E8, 1);
                ((u8 *)node)[0x74] = racerSlotNext;
                spawnAiRacer(leftRacerNode[0], 0x12, 0x22, racerSlotNext);
                racerSlotNext += 1;
            }
            if (((s32 *)node)[4] == 0x2D) {
                rightRacerNode[0] = node;
                ((s16 *)node)[0] = 0;
                ((s16 *)node)[1] = 0;
                ((s16 *)node)[2] = 0;
                initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, ((s32 *)nodeDataTable)[((s32 *)node)[4]], 0, 3);
                setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B42F8, 1);
                ((u8 *)node)[0x74] = racerSlotNext;
                createRacerObject(rightRacerNode[0], 9, 0x11, 0x1E, (s32)racerSlotNext);
                racerSlotNext += 1;
            }
            if (((s32 *)node)[4] == 0x22) {
                objectSlot = objectCount & 0xFF;
                objectData = markerSlots + objectSlot * 0x4D0;
                initRacerSlotEntries(objectData, ((s32 *)nodeDataTable)[0x88 / 4], 0, 2);
                setRacerSlotData(objectData, D_E0B4460, 0);
                nodeFlag = objectCount + 0xF0;
                ((u8 *)node)[0x74] = nodeFlag;
                markerState[objectSlot] = 0;
                ((u16 *)markerTimer)[objectSlot] = 0x19;
                raceMarkerActive[objectSlot] = 1;
                ((void **)markerNodes)[objectSlot] = node;
                objectCount += 1;
            }
            node = ((void **)node)[8];
        } while (node != NULL);
    }
    D_800C2E68[0] = 0;
}
