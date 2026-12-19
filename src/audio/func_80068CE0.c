#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 startSoundTrigger();
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern void *gameState;
typedef struct { u16 f0; u8 pad[14]; } Slot_800BDBA0;
extern Slot_800BDBA0 gMissileTrackTable[];
extern char D_800BDBA4[];
extern char D_800BDBAC[];
extern s32 missileTrackCount;
extern char D_800BDEC8[];
typedef struct { s32 f0; u8 pad[12]; } Slot_800BDED4;
extern Slot_800BDED4 D_800BDED4[];
extern char D_800BDED8[];
extern s32 *freeTriggerList;
extern s32 activeTriggerList;
extern s32 sideMarkerCount;

typedef struct { s32 f0, f1, f2, f3, f4, f5; } Args80068E;

/* Rebuilds the sound trigger table at session start: points each slot at its record, clears the active list, and when sound mode is 0 and the game state flag is set, starts every trigger whose sound id is valid. */
void func_80068CE0(void) {
    Args80068E triggerArgs;
    s32 index;
    s32 soundId;
    s32 offset;
    void *entry;

    index = 0;
    do {
        D_800BDED4[index].f0 = (index * 0x10) + (s32) D_800BDED8;
        index += 1;
    } while (index < 0x31);
    D_800BDED4[index].f0 = 0;
    freeTriggerList = D_800BDEC8;
    activeTriggerList = 0;
    if ((gAltSoundMode == 0) && (*((u8 *) ((s8 *) gameState + 0x74)) != 0)) {
        index = 0;
        if (missileTrackCount > 0) {
            do {
                offset = index * 0x10;
                entry = (void *) (offset + D_800BDBA4);
                triggerArgs.f0 = (s32) *((s16 *) ((s8 *) entry + 0));
                triggerArgs.f1 = (s32) *((s16 *) ((s8 *) entry + 2));
                triggerArgs.f2 = (s32) *((s16 *) ((s8 *) entry + 4));
                soundId = (s32) gMissileTrackTable[index].f0;
                if ((gRaceMode != 1) & (soundId >= 0xC)) {
                    switch (soundId) {
                    case 0xC:
                      soundId = 1;
                      break;
                    case 0xD:
                      soundId = 2;
                      break;
                    case 0xE:
                      soundId = 7;
                      break;
                    case 0xF:
                      soundId = -1;
                      break;
                    default:
                      break;
                    }
                }
                if (soundId >= 0) {
                    startSoundTrigger(soundId & 0xFFFF, &triggerArgs, *(s32 *) ((s8 *) D_800BDBAC + (index << 4)), index);
                }
                index += 1;
            } while (index < missileTrackCount);
        }
    }
    sideMarkerCount = 0;
}
