#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
u32 lcgRandomMod(u32);
void queueRumbleEffect(s32, s32, s32, s32, u8);
void approachHeadingSpeed(void *, void *, s32, s32);
extern u8 gAltSoundMode;
extern u8 racePhysicsActive;
extern s32 engineSfxTable[];
int abs(int);

/* Advances a racer's rumble oscillator and returns its pitch value; re-seeds the oscillator when its step count runs out. */ s32 func_800396D4(void *racer)
{
    s32 randomA;
    s32 value;
s32 __repair_phase_v0;
    s32 targetPhase;
    s32 magnitude;
    

    if (*(s32 *)((char *)racer + 0x30) == 0) {
        *(s32 *)((char *)racer + 0x30) = 3;
        value = *(s32 *)((char *)racer + 0x1CC);
        targetPhase = 0;
        if ((((value == 4) | (value == 8)) != 0) && (racePhysicsActive != 0)) {
            do { magnitude = abs(*(s32 *)((char *)racer + 0x88));
            if (magnitude >= 0x1771) {
                magnitude = 0x1770;
            }
            { 
 randomA = (s32)(lcgRandomMod(0x7FFF) % 32767u); targetPhase = randomA * magnitude; targetPhase = targetPhase / 30000; }
            { s32 randomB;
 randomB = (s32)(lcgRandomMod(0x7FFF) % 32767u); *(s32 *)((char *)racer + 0x34) = (randomB - 0x4000) * magnitude / 30000; }
            { 
 randomA = (s32)(lcgRandomMod(0x7FFF) % 32767u); *(s32 *)((char *)racer + 0x38) = (randomA - 0x4000) * magnitude / 30000; }
            magnitude = *(s32 *)((char *)racer + 0x1DC) * 0xDAC;
            approachHeadingSpeed(racer, (char *)racer + 0x3C, magnitude / 0x1000, 0x258);
            value = abs(*(s32 *)((char *)racer + 0x34)); } while (0);
            if (value < 0x65) {
                value = abs(*(s32 *)((char *)racer + 0x38));
                if (value >= 0x65) {
                    goto block_15;
                }
            } else {
block_15:
                if (gAltSoundMode == 0) {
                    if (*(s16 *)((char *)racer + 0x120) == 0) {
                        goto block_19;
                    }
                } else if (*(s16 *)((char *)racer + 0x216) == 0) {
block_19:
                    queueRumbleEffect(1, 1, 2, engineSfxTable[*(s16 *)((char *)racer + 0x216)], 8);
                }
            }
        } else {
            *(s32 *)((char *)racer + 0x34) = 0;
            *(s32 *)((char *)racer + 0x38) = 0;
        }
        *(s32 *)((char *)racer + 0x2C) = (targetPhase - *(s32 *)((char *)racer + 0x28)) / *(s32 *)((char *)racer + 0x30);
    }
    *(s32 *)((char *)racer + 0x28) = *(s32 *)((char *)racer + 0x28) + *(s32 *)((char *)racer + 0x2C);
    *(s32 *)((char *)racer + 0x30) = *(s32 *)((char *)racer + 0x30) - 1;
    __repair_phase_v0 = *(s32 *)((char *)racer + 0x28);
    if (__repair_phase_v0 < 0) {
        __repair_phase_v0 += 0xFF;
    }
    return *(s32 *)((char *)racer + 0xDC) - (__repair_phase_v0 >> 8);
}

