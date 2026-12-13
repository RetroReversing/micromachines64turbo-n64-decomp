#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 enableAudioObjectMode(void *);
s32 vec3Length(s32, s32, s32, s32);
s32 maybeSwapRacerBuffer(void *, s32);
s32 placeObjectNearTrackPoint(void *, s32 *, int, s16);
s32 updateRacerStateMachine(void *);
s32 scaleThreeVec3ByAxis(void *, s32 *);
s32 startRacerDustEffect(void *);
s32 initRacerRaceState(void *);
s32 updateLapDigit(s16);
s32 drainRacerEffectState(void *);
s32 freeObjectNode(void *);
void *findActiveObjectByKey(s32);
s32 findTrackCellById(s32 *, s32);
s32 initCameraChannels(void *, s16, s16, s16);
s32 setCameraTarget(s32 *, s32, s32, s32);
s32 setTweenDefaults(s32, s32);
extern s32 gRaceObjectCount;
extern s32 gRaceHudPage;
extern u8 D_8009328E;
extern s32 gridOffsetX;
extern s32 gridOffsetZ;
extern s8 racePhysicsActive;
extern s8 D_8009418D;
extern s32 D_80094190;
extern s32 gViewCamera;
extern s32 D_800AD1A4;
extern s32 currentRacerIndex;
extern s32 gActiveRacerCount;
extern s32 racerSlotCount;
extern s32 gridRotation;
extern s16 D_800BD398;
extern s8 cameraLeashEnabled;
extern u8 gRaceStartGateClear;
extern s32 raceStartGateSlot;
extern s32 D_8012509C;
extern s32 cameraState;
extern s32 D_80125298;
extern s32 racerModeTimer;
extern s32 D_802028C2;
extern s32 gRaceObjects;
extern s32 racerPosX;
extern s32 racerPosZ;
extern s32 racerPosY;
typedef struct { u8 flag; u8 pad[0x26F]; } D_802082D7_Ent;
extern D_802082D7_Ent D_802082D7[];
extern s32 D_80208308;

/* Steps a racer respawn event: at timer 0xBE it resets the racer or waits for the race start, at 0x64 it checks whether any racer is still respawning, and at 0x1E it places each racer on the start grid. */ void func_800CF388(void *eventNode) {
    s32 racerIndex;
    s32 gridPoint[3];
    s32 scaleVec[3];
    s32 sp38[6];
    s32 camTargetX;
    s32 camTargetY;
    s32 camTargetZ;
    s32 gridSlotCount;
    s32 anyRacerBusy;
    u16 timer;
    u16 startCellId;
    u16 lapNumber;
    void *racer;
    void *gridRacer;
    void *checkRacer;
    void *respawnEvent;

    racer = (currentRacerIndex * 0x270) + (u8 *)&gRaceObjects;
    respawnEvent = eventNode;
    if (((*(u16 *)((s8 *)racer + 0x160)) == 0) && ((*(u8 *)((s8 *)respawnEvent + 0x14)) == 0)) {
        setTweenDefaults(0, 0x3C);
        camTargetX = (*(s32 *)((s8 *)racer + 0)) / 0x100;
        camTargetY = (*(s32 *)((s8 *)racer + 4)) / 0x100;
        camTargetZ = (*(s32 *)((s8 *)racer + 8));
        setCameraTarget(&cameraState, camTargetX, camTargetY, camTargetZ / 0x100);
        drainRacerEffectState(racer);
        (*(s32 *)((s8 *)racer + 0x1F4)) = (s32) D_80094190;
        (*(u8 *)((s8 *)respawnEvent + 0x14)) = 1U;
        enableAudioObjectMode(racer);
    }
    timer = (*(u16 *)((s8 *)respawnEvent + 0xC)) - 1;
    (*(u16 *)((s8 *)respawnEvent + 0xC)) = timer;
    if ((s16) timer == 0xBE) {
        if (*((u16 *)((s8 *)&D_80208308 + (currentRacerIndex * 0x270))) != 0) {
            (*(u16 *)((s8 *)respawnEvent + 0xC)) = 0xBFU;
        } else {
            initRacerRaceState((currentRacerIndex * 0x270) + (u8 *)&gRaceObjects);
        }
    }
    if ((s16) (*(u16 *)((s8 *)respawnEvent + 0xC)) == 0x64) {
        anyRacerBusy = 0;
        racerIndex = 0;
        if (racerIndex < gRaceObjectCount) {
            do {
                racer = (((((racerIndex * 4) + racerIndex) * 8) - racerIndex) * 0x10) + (u8 *)&gRaceObjects;
                if (((*(u8 *)((s8 *)racer + 0x12F)) == 0) && (((*(u16 *)((s8 *)racer + 0x160)) != 0) || ((*(u8 *)((s8 *)racer + 0x9D)) != 0))) {
                    anyRacerBusy = 1;
                }
                racerIndex += 1;
            } while (racerIndex < gRaceObjectCount);
        }
        if (anyRacerBusy & 0xFF) {
            (*(u16 *)((s8 *)respawnEvent + 0xC)) = 0x65U;
        } else {
            racerIndex = 0;
            if (racerIndex < gRaceObjectCount) {
                do {
                    checkRacer = (((((racerIndex * 4) + racerIndex) * 8) - racerIndex) * 0x10) + (u8 *)&gRaceObjects;
                    if ((*(u8 *)((s8 *)checkRacer + 0x12F)) == 0) {
                        startRacerDustEffect(checkRacer);
                        playSfxAtPosition(0x28, 0, 0x80, checkRacer + 0xD4);
                    }
                    racerIndex += 1;
                } while (racerIndex < gRaceObjectCount);
            }
        }
    }
    gridSlotCount = 0;
    if ((s16) (*(u16 *)((s8 *)respawnEvent + 0xC)) == 0x1E) {
        gridRotation += 1;
        racerIndex = 0;
        if (gRaceObjectCount > 0) {
            s32 slotLimit = racerSlotCount;
            do {
                if (D_802082D7[racerIndex].flag == 0) {
                    gridSlotCount += racerIndex < slotLimit;
                }
                racerIndex += 1;
            } while (racerIndex < gRaceObjectCount);
        }
        if ((gRaceHudPage == 0xD) && (*((s16 *)((s8 *)&D_802028C2 + (raceStartGateSlot * 0x54))) >= 0xABC) && (gRaceStartGateClear == 0)) {
            findTrackCellById(gridPoint, 0x75);
            startCellId = 0x75;
            lapNumber = (*(u16 *)((s8 *)(*(s32 **)((s8 *)respawnEvent + 0x10)) + 0x13E));
            respawnEvent = findActiveObjectByKey(0xA);
            (*(s8 *)((s8 *)respawnEvent + 0x35)) = 0;
        } else {
            { typedef struct { s32 x[3]; } Copy3; void *p0 = *(void **)((s8 *)respawnEvent + 0x10); *(Copy3 *)gridPoint = *(Copy3 *)((s8 *)p0 + 0x148); }
            startCellId = (*(u16 *)((s8 *)((void *) gridPoint[2]) + 4));
            lapNumber = (*(u16 *)((s8 *)(*(s32 **)((s8 *)respawnEvent + 0x10)) + 0x140));
        }
        racerIndex = 0;
        if (gRaceObjectCount > 0) {
            do {
                gridRacer = (((((racerIndex * 4) + racerIndex) * 8) - racerIndex) * 0x10) + (u8 *)&gRaceObjects;
                if ((*(u8 *)((s8 *)gridRacer + 0x12F)) == 0) {
                    placeObjectNearTrackPoint(gridRacer, gridPoint, *(s16 *)(((((s32) (racerIndex + gridRotation) % gridSlotCount) & 7) * 2) + (u8 *)&gridOffsetX), *((s16 *)((s8 *)&gridOffsetZ + ((((s32) (racerIndex + gridRotation) % gridSlotCount) & 7) * 2))));
                    updateRacerStateMachine(gridRacer);
                    maybeSwapRacerBuffer(gridRacer, (*(s32 *)((s8 *)gridRacer + 0x1CC)));
                    enableAudioObjectMode(gridRacer);
                    (*(s32 *)((s8 *)gridRacer + 0x1F4)) = (s32) D_80094190;
                    scaleVec[0] = D_80094190;
                    scaleVec[1] = (*(s32 *)((s8 *)gridRacer + 0x1F4));
                    scaleVec[2] = (*(s32 *)((s8 *)gridRacer + 0x1F4));
                    (*(u16 *)((s8 *)gridRacer + 0x5C)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 0));
                    (*(u16 *)((s8 *)gridRacer + 0x5E)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 2));
                    (*(u16 *)((s8 *)gridRacer + 0x60)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 4));
                    (*(u16 *)((s8 *)gridRacer + 0x62)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 6));
                    (*(u16 *)((s8 *)gridRacer + 0x64)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 8));
                    (*(u16 *)((s8 *)gridRacer + 0x66)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 0xA));
                    (*(u16 *)((s8 *)gridRacer + 0x68)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 0xC));
                    (*(u16 *)((s8 *)gridRacer + 0x6A)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 0xE));
                    (*(u16 *)((s8 *)gridRacer + 0x6C)) = (u16) (*(u16 *)((s8 *)&gViewCamera + 0x10));
                    scaleThreeVec3ByAxis(gridRacer + 0x5C, scaleVec);
                    (*(s16 *)((s8 *)gridRacer + 0x96)) = 0;
                    (*(s8 *)((s8 *)gridRacer + 0x12D)) = 0;
                    (*(s16 *)((s8 *)gridRacer + 0x1FC)) = 0;
                    (*(s8 *)((s8 *)gridRacer + 0x12E)) = 0;
                    (*(s16 *)((s8 *)gridRacer + 0x222)) = 0x9C4;
                    { s32 t0 = gridPoint[0], t1 = gridPoint[1], t2 = gridPoint[2];
                      (*(s32 *)((s8 *)gridRacer + 0x148)) = t0;
                      (*(s32 *)((s8 *)gridRacer + 0x14C)) = t1;
                      (*(s32 **)((s8 *)gridRacer + 0x150)) = ((void *) t2); }
                    (*(u16 *)((s8 *)gridRacer + 0x142)) = startCellId;
                    (*(u16 *)((s8 *)gridRacer + 0x146)) = startCellId;
                    (*(u16 *)((s8 *)gridRacer + 0x13E)) = lapNumber;
                    (*(s16 *)((s8 *)gridRacer + 0x13C)) = -1;
                }
                racerIndex += 1;
            } while (racerIndex < gRaceObjectCount);
        }
        updateLapDigit((s16) lapNumber);
        if (vec3Length((*(s32 *)((s8 *)&D_80125298 + 0)) - racerPosX, (*(s32 *)((s8 *)&D_80125298 + 4)) - racerPosZ, (*(s32 *)((s8 *)&D_80125298 + 8)) - racerPosY, (*(s32 *)((s8 *)&D_80125298 + 0))) <= 0x1869F) {
            cameraLeashEnabled = 1;
            setTweenDefaults(1, 0x1E);
        } else {
            (*(s16 *)((s8 *)&racerModeTimer + 0)) = 0x3E8;
            (*(s8 *)((s8 *)&racerModeTimer + (-0xC))) = 1;
            initCameraChannels((s8 *)&racerModeTimer - 0x74, (*(s16 *)((s8 *)&D_8012509C + 0)), (*(s16 *)((s8 *)&D_8012509C + 2)), (*(s16 *)((s8 *)&D_8012509C + (-2))));
        }
        currentRacerIndex = -1;
        do { gActiveRacerCount = gridSlotCount; D_800AD1A4 = gridSlotCount; } while (0);
        if (D_8009328E != 0) {
            D_800BD398 = (s16) (-gridSlotCount / 4);
        } else {
            D_800BD398 = (s16) (-D_800AD1A4 / 2);
        }
    }
    if ((*(s16 *)((s8 *)respawnEvent + 0xC)) == 0) {
        racePhysicsActive = 1;
        D_8009418D = 0;
        freeObjectNode(respawnEvent);
        racerIndex = 0;
        if (racerSlotCount > 0) {
            u8 *raceObjectsBase = (u8 *)&gRaceObjects;
            s32 slotLimit2 = *(s32 *)((u8 *)&gActiveRacerCount + 0x5C);
            do {
                checkRacer = (void *)( (u32)(((((racerIndex * 4) + racerIndex) * 8) - racerIndex) * 0x10) + (u32)raceObjectsBase );
                racerIndex += 1;
                if ((*(u16 *)((s8 *)checkRacer + 0x12E)) == 0) {
                    (*(s32 *)((s8 *)checkRacer + 0x84)) = 0;
                    (*(s32 *)((s8 *)checkRacer + 0x88)) = 0;
                    (*(s16 *)((s8 *)checkRacer + 0x3C)) = 0;
                    (*(s16 *)((s8 *)checkRacer + 0x3E)) = 0;
                    (*(s16 *)((s8 *)checkRacer + 0x40)) = 0;
                }
            } while (racerIndex < slotLimit2);
        }
    }
}

