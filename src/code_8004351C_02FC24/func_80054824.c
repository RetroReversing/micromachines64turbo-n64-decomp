#include "decompdecomp_sync_e612b2487cc6dc254902.h"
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

M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK queueRumbleEffect(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK clearRacerSoundState(void *);                      /* extern */
M2C_UNK updateRacerModeHandler();                            /* extern */
M2C_UNK spawnImpactEffect(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK spawnDustPuff(s16, s16, s16, M2C_UNK);      /* extern */
M2C_UNK emitRacerMarkEdge(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK resetHudRecord(u8);                          /* extern */
void *allocPoolNode();                              /* extern */
M2C_UNK releaseSecondaryFadeIfInactive(void *);                      /* extern */
M2C_UNK resetCarEventState(void *);                      /* extern */
M2C_UNK spawnDebrisBurst(void *, s32);                 /* extern */
extern u8 gAltSoundMode;
extern s32 gRaceHudPage;
extern u8 racePhysicsActive;
extern s32 engineSfxTable[];

int abs(int);
/* Resets a car's movement state for a respawn, re-places it through the track helpers, and plays the matching sound and effect. */ /* Respawns a car on the track after it has been wrecked or wedged: resets its state, places it at the nearest checkpoint, plays the matching sound and sets up the respawn effect. */ void func_80054824(void *car, s16 respawnMode) {
    M2C_UNK sfxId;
    s32 absSpeed;
    s32 soundPriority;
    s32 surfaceType;
    void *posPtr;
    void *effectNode;

    if ((M2C_FIELD(car, u8 *, 0x9D) == 0) && (M2C_FIELD(car, u8 *, 0x12C) == 0) && (racePhysicsActive != 0)) {
        if (M2C_FIELD(car, u16 *, 0x160) != 0) {
            updateRacerModeHandler();
        }
        releaseSecondaryFadeIfInactive(car);
        if (M2C_FIELD(car, u16 *, 0x24A) == 1) {
            resetCarEventState(car);
        }
        M2C_FIELD(car, u16 *, 0x160) = 2U;
        M2C_FIELD(car, u8 *, 0x9D) = 1U;
        M2C_FIELD(car, s16 *, 0x222) = 0;
        M2C_FIELD(car, s16 *, 0x1FC) = 0;
        M2C_FIELD(car, s16 *, 0x16E) = 1;
        M2C_FIELD(car, s16 *, 0x170) = 0x28;
        resetHudRecord(M2C_FIELD(car, u8 *, 0x217));
        if (M2C_FIELD(car, s32 *, 0x1CC) == 6) {
            spawnImpactEffect(M2C_FIELD(car, s32 *, 0xD4), M2C_FIELD(car, s32 *, 0xD8), M2C_FIELD(car, s32 *, 0xDC), 0xF0, 1);
            posPtr = car + 0xD4;
            spawnDebrisBurst(posPtr, ((s16) M2C_FIELD(car, u16 *, 0x40) / 2) + 0x708);
            emitRacerMarkEdge(posPtr, 0x1F4, 0);
            emitRacerMarkEdge(posPtr, 0x1F4, 4);
            emitRacerMarkEdge(posPtr, 0x1F4, 8);
            spawnDustPuff(M2C_FIELD(car, s16 *, 0xD6), M2C_FIELD(car, s16 *, 0xDA), M2C_FIELD(car, s16 *, 0xDE), 1);
            if ((gRaceHudPage / 10) == 3) {
                playSfxAtPosition(0x34, 0, 0x80, posPtr);
            } else {
                absSpeed = abs((s16) M2C_FIELD(car, u16 *, 0x40));
                sfxId = 0x37;
                if (absSpeed >= 0x7D1) {
                    sfxId = 0x38;
                }
                playSfxAtPosition(sfxId, 0, 0x80, car + 0xD4);
            }
        } else {
            surfaceType = M2C_FIELD(car, u16 *, 0x11C);
            if (((u32)(surfaceType - 5) < 2U) || (((s16) surfaceType == 0xA) | ((s16) surfaceType == 0xE)) || (((s16) surfaceType == 0xF) | ((s16) surfaceType == 0x11))) {
                soundPriority = 5;
            } else if (respawnMode == 0x63) {
                soundPriority = 7;
            } else {
                soundPriority = (respawnMode & 4) | 4;
            }
            spawnImpactEffect(M2C_FIELD(car, s32 *, 0xD4), M2C_FIELD(car, s32 *, 0xD8), M2C_FIELD(car, s32 *, 0xDC), 0xF0, soundPriority);
        }
        clearRacerSoundState(car);
        if (gAltSoundMode == 0) {
            if (M2C_FIELD(car, s16 *, 0x120) != 0) {

            } else {
                goto block_25;
            }
        } else if (M2C_FIELD(car, s16 *, 0x216) == 0) {
block_25:
            queueRumbleEffect(5, 1, 1, engineSfxTable[M2C_FIELD(car, s16 *, 0x216)], 0xC);
        }
        effectNode = allocPoolNode();
        M2C_FIELD(car, M2C_UNK **, 0x168) = effectNode;
        M2C_FIELD(effectNode, s32 *, 0x10) = 0x32;
        M2C_FIELD(car, s16 *, 0x16C) = 5;
        M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0x168), u16 *, 4) = (u16) M2C_FIELD(car, s16 *, 0xD6);
        M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0x168), u16 *, 6) = (u16) M2C_FIELD(car, s16 *, 0xDA);
        M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0x168), u16 *, 8) = (u16) M2C_FIELD(car, s16 *, 0xDE);
        M2C_FIELD(car, s16 *, 0x16E) = 0x1E;
    }
}

