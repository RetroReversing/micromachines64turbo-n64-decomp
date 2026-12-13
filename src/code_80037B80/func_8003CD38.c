#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern s16 startPositionalSound(s16, s32, s16, M2C_UNK, void *);
extern s32 randomRoll32000(void);
extern u8 gAltSoundMode;
extern s16 D_800936DA;

/* Racer state fields used by updateRacerSound (offsets in the racer object). */
typedef struct {
    u8 pad000[0x9B];
    u8 enabled;             /* 0x9B: sound allowed when nonzero */
    u8 pad9C[0x14];
    s16 cooldown;           /* 0xB0: counts down after a trigger */
    u16 timer;              /* 0xB2: accumulated trigger timer */
    u8 padB4[0x20];
    s32 soundPos[3];        /* 0xD4: position passed to the sound player */
    u8 padE0[0x3C];
    s16 state;              /* 0x11C: racer state (5 = suppressed) */
    u8 pad11E[0xAE];
    s32 mode;               /* 0x1CC: 0 or 10 can trigger a sound */
    u8 pad1D0[0x46];
    s16 sfxDelay;           /* 0x216 */
    u8 pad218[0x12];
    u8 noSfx;               /* 0x22A */
    u8 sfxPlaying;          /* 0x22B */
    s16 sfxHandle;          /* 0x22C: handle returned by the sound player */
    u8 pad22E[0x1C];
    u16 surface;            /* 0x24A: surface type (5 = suppressed) */
} RacerSound;

/* Starts the racer's looping sound when the racer is in an audible state and the
 * trigger delta is large enough; the sound's pitch and channel are randomized. */
void func_8003CD38(RacerSound *racer, s32 delta) {
    s32 sfxDuration;

    switch (racer->mode) {
    case 0:
        if ((racer->noSfx == 0) &&
            (racer->state != 5) &&
            (racer->enabled != 0) &&
            ((gAltSoundMode == 0) || (racer->sfxDelay <= 0)) &&
            (racer->cooldown == 0) &&
            ((racer->surface != 5) & (delta > 0x4C4B40))) {
            racer->timer = racer->timer + 0x2BC;
            racer->cooldown = 4;
        } else {
            return;
        }
        break;
    case 10:
        if (!((racer->noSfx == 0) &&
              (racer->state != 5) &&
              (racer->enabled != 0) &&
              ((gAltSoundMode == 0) || (racer->sfxDelay <= 0)))) {
            return;
        }
        break;
    default:
        return;
    }
    if (racer->sfxPlaying == 0) {
        racer->sfxPlaying = 1;
        sfxDuration = (s16)((randomRoll32000() % 6) + 0x18);
        racer->sfxHandle = startPositionalSound(D_800936DA, sfxDuration, (s16)(randomRoll32000() % 5), 100, racer->soundPos);
    }
}
