#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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

M2C_UNK playSfxAtPosition(M2C_UNK, s16, M2C_UNK, void *); /* extern */
M2C_UNK updateRaceObjectMarker(void *, void *);              /* extern */
M2C_UNK updateRacerStateMachine(void *);                      /* extern */
M2C_UNK updateRacerModeHandler(void *);                      /* extern */
M2C_UNK emitRacerMarkEdge(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK spawnRacerJitterEffect(void *);                      /* extern */
extern u8 gAltSoundMode;
extern s32 D_801252A0;
extern s8 D_801252E6;

/* Advances one racer's per-frame dynamics: the 0x168 motion block, the spin decay, the heading and marker updates, and the sound triggers. */
void func_80055E80(void *racer) {
    s16 bankId;
    s32 timerSum;
    s32 spinMag;
    s32 spinRaw;
    s32 spinNew;
    u16 headingValue;
    u16 frameCounter;
    void *markerObj;
    void *sfxPos;
    void *sfxPosAlt;
    void *dynamics;

    dynamics = racer + 0x168;
    D_801252E6 = 0;
    timerSum = M2C_FIELD(racer, s16 *, 0x16C) + M2C_FIELD(racer, s32 *, 0x170);
    M2C_FIELD(racer, s32 *, 0x170) = timerSum;
    if (timerSum > 0) {
        M2C_FIELD(racer, s32 *, 0x170) = 0;
        M2C_FIELD(racer, s16 *, 0x16C) = (s16) M2C_FIELD(racer, u16 *, 0x16A);
        playSfxAtPosition(8, (s16) (((s16) M2C_FIELD(racer, u16 *, 0x16A) + 0x1388) / 800), 0x80, (sfxPos = racer + 0xD4));
        if ((s16) M2C_FIELD(racer, u16 *, 0x16A) < -0x1770) {
            spawnRacerJitterEffect(racer);
            do { playSfxAtPosition(4, 0, 0x80, sfxPos); } while (0);
        }
        M2C_FIELD(racer, u8 *, 0x99) = (u8) M2C_FIELD(racer, u8 *, 0x178);
        updateRacerStateMachine(racer);
        if ((M2C_FIELD(racer, s32 *, 0x1CC) == 6) && (M2C_FIELD(racer, u8 *, 0x99) != 0) && ((gAltSoundMode == 0) || (M2C_FIELD(racer, s16 *, 0x216) <= 0))) {
            bankId = M2C_FIELD(racer, s16 *, 0x11C);
            sfxPosAlt = racer + 0xD4;
            if (((bankId == 6) | (bankId == 0xA)) != 0) {
                do { do { playSfxAtPosition(0x37, 0, 0x80, sfxPosAlt);
                emitRacerMarkEdge(sfxPosAlt, 0x1F4, 0); } while (0); } while (0);
                emitRacerMarkEdge(sfxPosAlt, 0x12C, 3);
            }
        }
    }
    M2C_FIELD(racer, s32 *, 8) = (s32) (M2C_FIELD(dynamics, s32 *, 8) + M2C_FIELD(dynamics, s32 *, 0xC));
    M2C_FIELD(dynamics, u16 *, 4) = (u16) (M2C_FIELD(dynamics, u16 *, 4) + 0x12C);
    spinMag = M2C_FIELD(racer, s32 *, 0x28);
    if (spinMag != 0) {
        if (spinMag < 0) {
            spinMag = -spinMag;
        }
        if (spinMag < 0x200) {
            M2C_FIELD(racer, s32 *, 0x28) = 0;
        } else {
            spinRaw = M2C_FIELD(racer, s32 *, 0x28);
            if (spinRaw < 0) {
                spinNew = spinRaw + 0x200;
            } else {
                spinNew = spinRaw - 0x200;
            }
            M2C_FIELD(racer, s32 *, 0x28) = spinNew;
        }
    }
    M2C_FIELD(racer, s32 *, 0xDC) = (s32) ((s32) M2C_FIELD(racer, s32 *, 8) / 256);
    D_801252A0 = (s32) M2C_FIELD(dynamics, s32 *, 0xC) / 256;
    headingValue = M2C_FIELD(racer, u16 *, 0xCE) + ((-M2C_FIELD(dynamics, s16 *, 2) - 0x9C4) / 25);
    M2C_FIELD(racer, u16 *, 0xCE) = headingValue;
    markerObj = M2C_FIELD(racer, M2C_UNK **, 0xEC);
    if (markerObj != NULL) {
        M2C_FIELD(markerObj, u16 *, 0xC) = headingValue;
        updateRaceObjectMarker(racer, racer + 0xF4);
    }
    frameCounter = M2C_FIELD(racer, u16 *, 0x168) + 1;
    M2C_FIELD(racer, u16 *, 0x168) = frameCounter;
    if ((s16) frameCounter == 0x2328) {
        updateRacerModeHandler(racer);
    }
}

