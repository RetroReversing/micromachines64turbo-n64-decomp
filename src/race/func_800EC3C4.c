#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { s32 w[4]; } G4;
extern G4 D_800CDF3C;
s16 startPositionalSound();
s32 releaseSlotFade();
s32 setActiveSoundBank();
s32 setActiveSoundSlot();
s32 buildRotationMatrix();
s32 copyVec3ToObject();
s32 transformVec3ByObjectMatrix();
s32 func_800EBB40();
s32 playMenuAltSfx();
extern char slotAltIds[];
extern void *gameState;
extern s16 D_80108124;
extern s16 D_8010812A;
extern void *raceHudBase;
extern char gRaceObjects[];

/* Per-frame driving update for one kart: applies the button input (speed, steering, start
   countdown and item use), moves the kart, and refreshes its screen position and facing. */
void func_800EC3C4(void *kart, s16 buttons, s16 speedInput) {
int __repair_literal;

    s32 initialVec[4];
    s32 moveDelta[3];
    u8 rotMtx[0x20];
    s16 boostedSpeed;
    s16 brakeSpeedIn;
    s16 brakeFloor;
    s16 frictionSpeed;
    s16 frictionSpeed2;
    s32 posHi;
s32 __repair_phase_temp_a0;

    s32 stateVal;
    s32 posCell;
    s32 __repair_temp_v1_2_2;

    s32 var_v0_4;
    s32 nextTimer;
    s32 posCellAdj;
    u16 accelSpeedRaw;
    u16 brakeSpeedOut;
    u16 newSteer;
    u8 trackSlot;
    void *objPtr;
    void *gameStatePtr;

    *(G4 *) initialVec = D_800CDF3C;
    (*(s16 *)((s8 *)kart + 0x7A)) = buttons;
    if ((*(s32 *)((s8 *)kart + 0x58)) != 1) {
        if (buttons & 0x8000) {
            accelSpeedRaw = (*(u16 *)((s8 *)kart + 0x4E)) + 0x55;
            (*(u16 *)((s8 *)kart + 0x4E)) = accelSpeedRaw;
            boostedSpeed = (s16) accelSpeedRaw;
            if (boostedSpeed >= 0xA01) {
                (*(u16 *)((s8 *)kart + 0x4E)) = 0xA00U;
            }
        }
        if ((buttons & 0x10) != 0) {
            if ((*(s32 *)((s8 *)kart + 0x58)) == 0) {
                (*(s32 *)((s8 *)kart + 0x54)) = 0xC;
                (*(s32 *)((s8 *)kart + 0x58)) = 1;
            }
        }
        if ((buttons & 0x4000) != 0) {
            brakeSpeedIn = (s16) (*(u16 *)((s8 *)kart + 0x4E));
            brakeSpeedOut = brakeSpeedIn - (brakeSpeedIn < 0 ? 0x2A : 0x80);
            (*(u16 *)((s8 *)kart + 0x4E)) = brakeSpeedOut;
            if ((s16) brakeSpeedOut < -0x500) {
                brakeFloor = -0x500;
                (*(u16 *)((s8 *)kart + 0x4E)) = (u16) brakeFloor;
            }
        }
    }
    if ((*(s16 *)((s8 *)kart + 0x5C)) < 0) {
        if ((buttons & 0x2026) != 0) {
            if ((*(u8 *)((s8 *)kart + 0x1C)) == 0) {
                gameStatePtr = gameState;
                __repair_phase_temp_a0 = (s32) ((s8 *)kart - 0x320);
__repair_literal = 0x10;

                trackSlot = (*(u8 *)((s8 *)(gameStatePtr + (((__repair_phase_temp_a0 - (s32)raceHudBase) >> 7) * __repair_literal)) + 0x298C));
                do { setActiveSoundSlot(trackSlot & 0xFF); } while (0);
                setActiveSoundBank(0);
                (*(s16 *)((s8 *)kart + 0x5C)) = startPositionalSound(*(s16 *)(slotAltIds + (trackSlot * 2)), 1, 0, 0x7F, 0);
                goto block_21;
            }
        }
    } else if (((buttons & 0x2026) == 0) || ((*(u8 *)((s8 *)kart + 0x1C)) != 0)) {
        releaseSlotFade((*(s16 *)((s8 *)kart + 0x5C)));
        (*(s16 *)((s8 *)kart + 0x5C)) = -1;
block_21:
    }
    if ((buttons & 0x200) != 0) {
        do { newSteer = (*(u16 *)((s8 *)kart + 0x4C)) - 5; } while (0);
    } else {
        if (buttons & 0x100) {
            do { do { do { newSteer = (*(u16 *)((s8 *)kart + 0x4C)) + 5; } while (0); } while (0); } while (0);
        } else {
            do { newSteer = (*(u16 *)((s8 *)kart + 0x4C)) + (speedInput / 10); } while (0);
        }
    }
    (*(u16 *)((s8 *)kart + 0x4C)) = newSteer;
    if ((buttons & 0x1000) && ((*(u8 *)((s8 *)kart + 0x1C)) == 0) && ((*(u16 *)((s8 *)raceHudBase + 0x898)) == 8)) {
        playMenuAltSfx();
        if ((*(u8 *)((s8 *)gameState + 0x70)) == 9) {
            func_800EBB40();
        } else {
            (*(u8 *)((s8 *)kart + 0x1C)) = 1U;
        }
    }
    if ((*(s32 *)((s8 *)kart + 0x50)) == 0) {
        frictionSpeed = (s16) (*(u16 *)((s8 *)kart + 0x4E));
        if (frictionSpeed >= 0x16) {
            (*(u16 *)((s8 *)kart + 0x4E)) = (u16) (frictionSpeed - 0x15);
        } else {
            frictionSpeed2 = (s16) (*(u16 *)((s8 *)kart + 0x4E));
            if (frictionSpeed2 < -0x15) {
                (*(u16 *)((s8 *)kart + 0x4E)) = (u16) (frictionSpeed2 + 0x15);
            } else {
                (*(u16 *)((s8 *)kart + 0x4E)) = 0U;
            }
        }
    }
    if ((*(s32 *)((s8 *)kart + 0x58)) > 0) {
        (*(s32 *)((s8 *)kart + 0x50)) += (*(s32 *)((s8 *)kart + 0x54));
        (*(s32 *)((s8 *)kart + 0x54)) -= 2;
        if ((*(s32 *)((s8 *)kart + 0x50)) <= 0) {
            stateVal = (*(s32 *)((s8 *)kart + 0x58));
            nextTimer = 2;
            switch (stateVal) {
            case 1:
                nextTimer = 4;
            case 2:
                (*(s32 *)((s8 *)kart + 0x54)) = nextTimer;
                (*(s32 *)((s8 *)kart + 0x58)) += 1;
                (*(s32 *)((s8 *)kart + 0x50)) = 0;
                break;
            case 3:
                (*(s32 *)((s8 *)kart + 0x54)) = 0;
                (*(s32 *)((s8 *)kart + 0x58)) = 0;
                (*(s32 *)((s8 *)kart + 0x50)) = 0;
                break;
            default:
                (*(s32 *)((s8 *)kart + 0x50)) = 0;
                break;
            }
        }
    }
    {
        s16 *p24;
        s16 *p2A;
        p24 = &D_80108124;
        *p24 = ((s16) (*(u16 *)((s8 *)kart + 0x4C)) << 0xC) / 360;
        p2A = &D_8010812A;
        *p2A = -(s16) (*(u16 *)((s8 *)kart + 0x4E));
        buildRotationMatrix((s8 *)p24 - 4, rotMtx);
        copyVec3ToObject(rotMtx, initialVec);
        transformVec3ByObjectMatrix(rotMtx, (s8 *)p2A - 2, moveDelta);
    }
    (*(s32 *)((s8 *)kart + 0)) -= moveDelta[0];
    (*(s32 *)((s8 *)kart + 4)) += moveDelta[1];
    posHi = (s32) (*(s32 *)((s8 *)kart + 0)) >> 8;
    posCell = posHi + 0x20;
    posCellAdj = posCell;
    if (posCell < 0) {
        posCellAdj = posHi + 0x3F;
    }
    (*(s16 *)((s8 *)kart + 0x18)) = (s16) (posCell - ((posCellAdj >> 5) << 5));
    posHi = (s32) (*(s32 *)((s8 *)kart + 4)) >> 8;
    posCell = posHi + 0x20;
    posCellAdj = posCell;
    if (posCell < 0) {
        posCellAdj = posHi + 0x3F;
    }
    (*(s16 *)((s8 *)kart + 0x1A)) = (s16) (posCell - ((posCellAdj >> 5) << 5));
    __repair_temp_v1_2_2 = (s32) ((s8 *)kart - 0x320);
    objPtr = (void *)((s32)gRaceObjects + (((__repair_temp_v1_2_2 - (s32)raceHudBase) >> 7) * 0x270));
    (*(u16 *)((s8 *)objPtr + 0xBC)) = (u16) (((*(u16 *)((s8 *)objPtr + 0xBC)) + ((((s16) (*(u16 *)((s8 *)kart + 0x4E)) * 0xBB8) / 2560) >> 3)) & 0x3FF);
}
