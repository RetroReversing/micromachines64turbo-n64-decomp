#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 initRaceObjectSlots();
s32 initRaceMarkers();
s32 initRacerObjectSlots();
s32 initRaceNodes();
s32 initRaceMarkersCopy();
s32 initializeTrackObjects();
s32 spawnRacerNodes();
s32 initRacerSlots();
s32 initAiRacerSlots();
s32 setupRacerSlotsFromNodes();
s32 initRacerSlotsFromNodes();
s32 collectRacerNodes();
s32 initAiRacerSlotsB();
s32 initRacerSlotsForType3D();
extern s8 playerNodeFound;
extern char raceMarkerActive[];
extern char aiRacerSlotUsed[];
extern s8 playerRacerFound;
extern s8 D_800BE258;
extern char leftRacerNode[];

/* Clears the race marker, slot and node state, then runs the setup routine for the requested race stage code. */ void func_8006C87C(s32 stageCode) {
    char *nodePtr;
    s32 i;

    playerNodeFound = 0;
    i = 0;
    do {
        raceMarkerActive[(u8) i] = 0;
        i++;
    } while ((u8) i < 4);
    i = 0;
    do {
        aiRacerSlotUsed[(u8) i] = 0;
        i++;
    } while ((u8) i < 3);
    i = 0;
    nodePtr = leftRacerNode;
    do {
        *(s32 *) (nodePtr + (u8) i * 4) = 0;
        i++;
    } while ((u8) i < 0xA);
    playerRacerFound = 0;
    D_800BE258 = 0;
    switch (stageCode & 0xFFFF) {
    case 0xB:
        initRaceObjectSlots();
        return;
    case 0xC:
        initRaceMarkers();
        return;
    case 0xD:
        initRacerObjectSlots();
        return;
    case 0xE:
        initRaceNodes();
        return;
    case 0xF:
        initRaceMarkersCopy();
        return;
    case 0x10:
        initializeTrackObjects();
        return;
    case 0x11:
        spawnRacerNodes();
        return;
    case 0x1F:
        initAiRacerSlots();
        return;
    case 0x20:
        initRacerSlots();
        return;
    case 0x21:
        setupRacerSlotsFromNodes();
        return;
    case 0x22:
        initRacerSlotsFromNodes();
        return;
    case 0x23:
        collectRacerNodes();
        return;
    case 0x25:
        initAiRacerSlotsB();
        return;
    case 0x4C:
        initRacerSlotsForType3D();
        return;
    default:
        return;
    }
}

