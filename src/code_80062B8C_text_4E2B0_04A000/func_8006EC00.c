#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 gAltSoundMode;
extern s16 slotAltIds[];
s16 startPositionalSound();
void setActiveSoundBank();
void setActiveSoundSlot();
void playRacerNearMissCue();
void updateRaceObjectSpacing();
void updateRacerSkidMarks();
void updateRacerSkidEffect();
void spawnExhaustEffect();
void playRacerProximityWarning();
void updateRacerSparkEffect();
void dropRacerSideMarker();

/* Runs the handler for the racer's current state when it is active and not in a pending state; the default case plays a sound and starts a voice. */ void func_8006EC00(void *arg0) {
    u8 *racer = arg0;

    if (racer[0x98] != 0 && racer[0x12E] == 0 && racer[0x9D] == 0 && racer[0x130] == 0) {
        switch (*(u16 *)(racer + 0x24A)) {
        case 1:
            playRacerNearMissCue(racer);
            return;
        case 2:
            updateRaceObjectSpacing(racer);
            return;
        case 3:
            updateRacerSkidMarks(racer);
            return;
        case 4:
        case 5:
        case 6:
        case 9:
        case 12:
            break;
        case 7:
            playRacerProximityWarning(racer);
            return;
        case 8:
            updateRacerSkidEffect(racer);
            return;
        case 10:
            updateRacerSparkEffect(racer);
            return;
        case 11:
            dropRacerSideMarker(racer);
            return;
        default:
            if (*(s16 *)(racer + 0x11C) == 0xE && gAltSoundMode == 0) {
                spawnExhaustEffect(racer);
                return;
            }
            setActiveSoundSlot(racer[0x11F]);
            setActiveSoundBank(0);
            *(s16 *)(racer + 0x232) = startPositionalSound(slotAltIds[*(s16 *)(racer + 0x11E)], (*(u16 *)(racer + 0x216) & 3) + 1, 0, 0x80, racer + 0xD4);
            break;
        }
    }
}

