#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfxAtPosition();
extern s32 gRaceHudPage;
extern s16 D_80095D76;
extern u8 D_80095D78[][0x15];
extern u8 D_80095E20[][0x15];
extern s16 lastSegmentIndex;
extern s16 D_800B8550;

/* Plays this frame's impact sound at pos, with volume scaled by the impact speed and a short cooldown between repeats. */ void func_800523F4(s32 pos, s32 scale) {
    s32 speedVal;
    s32 volume;
    s32 volumeRounded;
    s32 sfxType;
    u8 *temp2;

    if (D_800B8550 >= 0x259) {
        speedVal = D_800B8550;
        if (speedVal < 0) {
            speedVal += 0x1F;
        }
        volume = speedVal >> 5;
        volume += 0x30;
    } else {
        volume = 0;
    }
    volume = volume * scale;
    volumeRounded = volume;
    if (volume < 0) {
        volumeRounded = volume + 0xFFF;
    }
    volume = volumeRounded >> 0xC;
    if (volume > 0) {
        sfxType = D_80095E20[gRaceHudPage / 10][lastSegmentIndex];
        if (sfxType >= 2) {
            playSfxAtPosition(sfxType, 0, volume, pos);
            if ((sfxType == 0x54) && (gRaceHudPage == 0x4C)) {
                playSfxAtPosition(0x54, 0, volume, pos);
                playSfxAtPosition(0x54, 0, volume, pos);
                playSfxAtPosition(0x54, 0, volume, pos);
            }
        }
        if (sfxType == 1) {
            playSfxAtPosition(0x46, 0, volume, pos);
        } else {
            D_80095D76 = 0;
        }
        if (D_80095D76 == 0) {
            playSfxAtPosition(D_80095D78[gRaceHudPage / 10][lastSegmentIndex], 0, volume, pos);
        }
        if ((D_80095D76 == 0) && (sfxType == 1)) {
            D_80095D76 = 5;
        }
        if (D_80095D76 != 0) {
            D_80095D76 -= 1;
        }
    }
}

