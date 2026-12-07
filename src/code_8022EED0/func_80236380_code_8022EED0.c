#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern char D_802477F4[];
extern char D_80257B0C[];
extern char aiPathPtr[];
extern char aiPathIndex[];
extern char aiFramePtr[];
extern char aiTimer[];
extern char aiMode[];
extern char gAiPathCodes[];
extern char gAiRawPaths[];
extern u8 cachedRacerCount;
s32 func_80235918_code_8022EED0();
s32 buildAiRacerPath();

/* Initialises the AI path state for every racer, with an alternate timer and path table when altMode is set. */ void func_80236380_code_8022EED0(s32 racerSlot, s32 altMode) {
    s16 racerIndex;
    s16 nextIndex;
    s32 recordOff;
s32 __repair_phase_off;
    u8 racerIdx;

    if (!(altMode & 0xFF)) {
        racerIndex = 0;
        if (cachedRacerCount != 0) {
            do {
                func_80235918_code_8022EED0(racerSlot & 0xFF, racerIndex & 0xFF);
                recordOff = racerIndex * 60;
                *(u8 *)(aiPathIndex + recordOff) = 0;
                *(s32 *)(aiFramePtr + recordOff) = 0;
                *(u16 *)(aiTimer + recordOff) = racerIndex * 10;
                *(u8 *)(aiMode + recordOff) = 0;
                *(s32 *)(D_80257B0C + recordOff) = (racerSlot & 0xFF) * 8 + (s32)D_802477F4;
                *(s32 *)(aiPathPtr + recordOff) = racerIndex * 40 + (s32)gAiRawPaths;
                nextIndex = racerIndex + 1;
                racerIndex = nextIndex;
            } while (nextIndex != cachedRacerCount);
        }
    } else {
        racerIndex = 0;
        if (cachedRacerCount != 0) {
            do {
                racerIdx = racerIndex & 0xFF;
                func_80235918_code_8022EED0(racerSlot & 0xFF, racerIdx);
                buildAiRacerPath(racerIdx, racerSlot & 0xFF);
                __repair_phase_off = racerIndex * 60;
                *(u8 *)(aiPathIndex + __repair_phase_off) = 0;
                *(s32 *)(aiFramePtr + __repair_phase_off) = 0;
                *(u16 *)(aiTimer + __repair_phase_off) = (cachedRacerCount - racerIndex) * 10;
                *(u8 *)(aiMode + __repair_phase_off) = 1;
                *(s32 *)(D_80257B0C + __repair_phase_off) = (racerSlot & 0xFF) * 8 + (s32)D_802477F4;
                *(s32 *)(aiPathPtr + __repair_phase_off) = racerIndex * 40 + (s32)gAiPathCodes;
                nextIndex = racerIndex + 1;
                racerIndex = nextIndex;
                racerIdx = racerIndex & 0xFF;
            } while (nextIndex != cachedRacerCount);
        }
    }
}

