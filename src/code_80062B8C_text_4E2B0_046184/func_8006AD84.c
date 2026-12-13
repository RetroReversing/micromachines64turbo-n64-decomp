#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 loadTrackMarkers();
s32 spawnRacerTrackFollower();
s32 createRacerObject();
s32 initRacerSlotEntries();
s32 setRacerSlotData();
s32 initPlayerSlotEntries();
s32 setPlayerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern char raceMarkerActive[];
extern char markerState[];
extern char markerTimer[];
extern char markerNodes[];
extern u8 racerSlotNext;
extern char playerRacerSlot[];
extern char racerSlots[];
extern char markerSlots[];
extern void *leftRacerNode[];
extern void *rightRacerNode[];
extern s32 D_800C2E68[];
extern char D_E0B3EC8[];
extern char D_E0B42F8[];
extern char D_E0B4460[];

/* Walks the collision node list and sets up the racer and marker slots for object types 0x13, 0x2D and 0x22. */ void func_8006AD84(void)
{
    s32 markerTag;
    s32 markerIndex;
    s32 markerCount;
    void *slotBase;
    void *node;

    racerSlotNext = 0;
    markerCount = 0;
    loadTrackMarkers();
    node = collisionNodeList;
    while (node != NULL) {
        if (*(s32 *)((s8 *)node + 0x10) == 0x13) {
            leftRacerNode[0] = node;
            *(s16 *)((s8 *)node + 0) = 0;
            *(s16 *)((s8 *)node + 2) = 0;
            *(s16 *)((s8 *)node + 4) = 0x1D7;
            initPlayerSlotEntries(playerRacerSlot, *(s32 *)((*(s32 *)((s8 *)node + 0x10)) * 4 + nodeDataTable), 0, 0xB);
            setPlayerSlotData(playerRacerSlot, D_E0B3EC8, 0);
            *(u8 *)((s8 *)node + 0x74) = 0xFA;
            spawnRacerTrackFollower(leftRacerNode[0], 0, 0x11);
        }
        if (*(s32 *)((s8 *)node + 0x10) == 0x2D) {
            rightRacerNode[0] = node;
            *(s16 *)((s8 *)node + 0) = 0;
            *(s16 *)((s8 *)node + 2) = 0;
            *(s16 *)((s8 *)node + 4) = 0;
            initRacerSlotEntries(racerSlotNext * 0x4D0 + racerSlots, *(s32 *)((*(s32 *)((s8 *)node + 0x10)) * 4 + nodeDataTable), 0, 3);
            setRacerSlotData(racerSlotNext * 0x4D0 + racerSlots, D_E0B42F8, 1);
            *(u8 *)((s8 *)node + 0x74) = racerSlotNext;
            createRacerObject(rightRacerNode[0], 0x12, 0x18, 0x32, (s32) racerSlotNext);
            racerSlotNext += 1;
        }
        if (*(s32 *)((s8 *)node + 0x10) == 0x22) {
            markerIndex = markerCount & 0xFF;
            slotBase = markerSlots + markerIndex * 0x4D0;
            initRacerSlotEntries(slotBase, *(s32 *)((s8 *)nodeDataTable + 0x88), 0, 2);
            setRacerSlotData(slotBase, D_E0B4460, 0);
            markerTag = markerCount + 0xF0;
            *(u8 *)((s8 *)node + 0x74) = (u8) markerTag;
            *(markerState + markerIndex) = 0;
            *(s16 *)(markerTimer + markerIndex * 2) = 0x19;
            *(raceMarkerActive + markerIndex) = 1;
            *(s32 *)(markerNodes + markerIndex * 4) = (s32) node;
            markerCount += 1;
        }
        node = *(void **)((s8 *)node + 0x20);
    }
    D_800C2E68[0] = 0;
}
