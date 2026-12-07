#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void updateSoundChannelVolume(s16, void *, s16); /* matched callee */
void releaseRacerFade(void *); /* matched callee */
s16 startPositionalSound(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
extern s16 D_800936DA;
extern u8 racePhysicsActive;

int abs(int);
/* Starts, updates or stops the skid sound from racer speed, then ramps the racer's slide meter up or down. */ void func_8004100C(void *racer) {
    s32 absSpeed;
    s32 halfSpeed;
    u16 nextMeter;
    u16 decayedMeter;

    absSpeed = abs(M2C_FIELD(racer, s16 *, 0x40));
    if ((absSpeed >= 0x385) && (M2C_FIELD(racer, u16 *, 0x160) == 0)) {
        if (M2C_FIELD(racer, s16 *, 0x22E) != 3) {
            releaseRacerFade(racer);
            M2C_FIELD(racer, s16 *, 0x22E) = 3;
            M2C_FIELD(racer, s16 *, 0x230) = startPositionalSound(D_800936DA, 9, 0, 0, racer + 0xD4);
        } else {
            halfSpeed = abs((s16) (u16) M2C_FIELD(racer, s16 *, 0x40) / 2);
            updateSoundChannelVolume(M2C_FIELD(racer, s16 *, 0x230), racer + 0xD4, (s16) halfSpeed);
        }
    } else if (M2C_FIELD(racer, s16 *, 0x22E) == 3) {
        releaseRacerFade(racer);
    }
    if ((M2C_FIELD(racer, u8 *, 0x99) == 0) && (racePhysicsActive != 0)) {
        nextMeter = M2C_FIELD(racer, u16 *, 0x220) + 0x64;
        M2C_FIELD(racer, u16 *, 0x220) = nextMeter;
        if ((s16) nextMeter >= 0xBB9) {
            M2C_FIELD(racer, u16 *, 0x220) = 0xBB8U;
        }
    } else {
        decayedMeter = M2C_FIELD(racer, u16 *, 0x220) - 0x3E8;
        M2C_FIELD(racer, u16 *, 0x220) = decayedMeter;
        if ((s16) decayedMeter < 0) {
            M2C_FIELD(racer, u16 *, 0x220) = 0U;
        }
    }
}

