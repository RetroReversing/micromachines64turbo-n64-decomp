#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern f32 gSynVoiceDefaultLevel;
extern f32 gSynVoiceDefaultFraction;
extern f32 gSynVoiceDefaultUnity;
extern f32 gSynVoiceDefaultInv255;
extern f32 gSynVoiceDefaultRecip15;
extern s32 D_800CCF44;
extern s32 gPrimaryRecord;
extern s32 assetSegmentBase;

typedef struct {
    u8 p0[4];
    s32 f4;
    u8 p8[0x10 - 0x8];
    s32 f10;
    u8 p14[0x28 - 0x14];
    f32 f28;
    u8 p2C[0x58 - 0x2C];
    f32 f58;
    f32 f5C;
    f32 f60;
    u8 p64[0x6C - 0x64];
    f32 f6C;
    u8 p70[0x7C - 0x70];
    s32 f7C;
    u8 p80[0x98 - 0x80];
    u16 f98;
    u16 f9A;
    u16 f9C;
    u16 f9E;
    u16 fA0;
    u16 fA2;
    u16 fA4;
    u8 pA6[2];
    u16 fA8;
    u8 pAA[0xB0 - 0xAA];
    u16 fB0;
    u8 pB2[0xBC - 0xB2];
    u8 fBC;
    u8 fBD;
    u8 fBE;
    u8 fBF;
    u8 fC0;
    u8 fC1;
    u8 fC2;
    u8 fC3;
    u8 fC4;
    u8 fC5;
    u8 fC6;
    u8 fC7;
    u8 fC8;
    u8 fC9;
    u8 pCA[0xCC - 0xCA];
    u8 fCC;
    u8 pCD[0xD3 - 0xCD];
    u8 fD3;
} Rec;
#define R ((Rec *)voice)

/* Clears one synth voice slot (0x130 bytes) and sets its default volume, pan and envelope values, keeping the byte at 0xC9. */
void func_8008AEB8(s8 *voice) {
    u8 savedFlagC9;
    s8 *cursor;
    u32 i;

    R->f4 = 0;
    savedFlagC9 = R->fC9;
    cursor = voice;
    i = 0;
    for (; i < 0x130; i++) {
        *cursor++ = 0;
    }
    R->fA0 = 0xFFFF;
    R->fCC = 0xFF;
    R->fBE = 0xFF;
    R->f28 = gSynVoiceDefaultLevel;
    R->f9C = R->fA8 = (s16)(0x6000 / (s32)D_800CCF44);
    R->f9A = 1;
    R->fD3 = 0x7F;
    R->fBC = 0x7F;
    R->f6C = gSynVoiceDefaultFraction;
    R->fBD = 0x40;
    R->fA2 = 1;
    R->fA4 = 1;
    R->f10 = -1;
    R->f9E = 0x80;
    R->fB0 = 0x80;
    R->f98 = 0x80;
    R->fBF = 1;
    R->fC6 = 1;
    R->f58 = gSynVoiceDefaultUnity;
    R->fC1 = 0x7F;
    R->fC7 = 0xFF;
    R->f5C = gSynVoiceDefaultInv255;
    R->fC2 = 0x7F;
    R->fC8 = 0xF;
    R->f60 = gSynVoiceDefaultRecip15;
    R->f7C = gPrimaryRecord ? gPrimaryRecord : assetSegmentBase;
    R->fC9 = savedFlagC9;
}
