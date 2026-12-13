#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
typedef struct {
    char pad_0[0x24]; f32 field_24; f32 field_28; f32 field_2C;
    char pad_30[0x1C]; f32 field_4C; f32 field_50;
    char pad_54[0x56]; u16 field_AA; char pad_AC[0xC];
    u8 field_B8; char pad_B9[0x2]; s8 field_BB;
} Rec80089B4C;
f32 approxExp(f32);
s32 alSynSetPitch(s32 *, s32, f32);
extern f64 gPitchSlideScale;
extern f64 gPitchRatioLimit;
extern f32 gPitchRatioClamp;
extern s32 sndHwVoiceTable;
extern s32 sndSynthState;

/* Moves a voice's pitch toward its target, easing over the voice's slide length, and applies the resulting pitch to its synth voice slot. */ void func_80089B4C(void *voice, s32 voiceIndex, f32 pitchDelta) {
    f32 pitch;
    f32 pitchStep;
    pitch = ((Rec80089B4C *)voice)->field_2C;
    if (((Rec80089B4C *)voice)->field_B8 != 0) {
        if ((u16)((Rec80089B4C *)voice)->field_AA <= (u32)((s32)(void *)((Rec80089B4C *)voice)->field_B8 & 0xFFFF)) {
            pitchStep = (pitch - ((Rec80089B4C *)voice)->field_4C) / (f32)((Rec80089B4C *)voice)->field_B8;
            pitchStep *= (f32)((Rec80089B4C *)voice)->field_AA;
            pitch = ((Rec80089B4C *)voice)->field_4C + pitchStep;
        }
        ((Rec80089B4C *)voice)->field_50 = pitch;
    }
    pitch = pitch + (pitchDelta + ((Rec80089B4C *)voice)->field_24);
    if (pitch == ((Rec80089B4C *)voice)->field_28) return;
    ((Rec80089B4C *)voice)->field_28 = pitch;
    pitch = approxExp((f32)((f64)pitch * gPitchSlideScale));
    if (gPitchRatioLimit < (f64)pitch) {
        pitch = gPitchRatioClamp;
        ((Rec80089B4C *)voice)->field_BB = 0;
    }
    alSynSetPitch(&sndSynthState, (voiceIndex * 0x1C) + sndHwVoiceTable, pitch);
}

