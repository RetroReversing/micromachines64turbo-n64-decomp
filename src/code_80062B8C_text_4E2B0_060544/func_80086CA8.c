#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef struct SynArg { s32 f0; s32 f4; s32 f8; u8 pad0C[2]; u16 f0E; s32 f10; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; } SynArg;
typedef struct SynVoice { u8 pad[0xC9]; u8 f0C9; } SynVoice;
s32 func_80087044(s32, s32); s32 func_80088164(s32, s32); s32 func_8008850C(s32); s32 func_8008898C(s32); s32 func_8008AEB8(s32); s32 alSynAddPlayer(void *, void *); s32 alSynAllocVoice(void *, s32, u16 *); s32 func_80090A00(s32); s32 func_80090CA0(void *, s32, s32); s32 func_80091E70(s32, s32); s32 func_80091ECC(s32); s32 func_80091F2C(void);
extern s32 D_80000300; extern s32 D_800CCF20; extern s32 *D_800CCF24; extern s32 *D_800CCF28; extern s32 D_800CCF34; extern s32 D_800CCF38; extern s32 D_800CCF3C; extern s32 D_800CCF40; extern s32 D_800CCF44; extern s32 D_800CCF48; extern s32 D_800CCF50; extern s32 D_800CCF54; extern s32 D_800CCF58; extern s32 D_800CCF5C; extern s32 D_800CCF64; extern s32 D_800CCF68; extern s32 D_800CCF6C; extern s32 D_800CCF70; extern s32 D_800CCF8C; extern s32 D_800CD1A0; extern s32 updateActiveVoices;
s32 func_80086CA8(SynArg *config) {
    u16 sp10; s16 sp12; s8 sp14; s32 sp18;
    D_800CCF8C = config->f0; D_800CCF34 = config->f4 + 4;
    if (D_80000300 == 0) { D_800CCF44 = 0x32; } else { D_800CCF44 = 0x3C; }
    D_800CCF48 = 0xF4240 / D_800CCF44;
    func_80091E70(config->f10, config->f14); func_80090A00(config->f8);
    D_800CCF38 = func_80091ECC((D_800CCF34 - 4) * 0x1C); D_800CCF3C = func_80091ECC(D_800CCF34 * 0x130); D_800CCF40 = D_800CCF3C + 0x4C0;
    func_8008898C(config->f24); D_800CCF58 = 0; D_800CCF5C = 0;
    if (config->f18 != 0 && config->f1C != 0) { func_80088164(config->f18, config->f1C); }
    D_800CCF6C = 0; D_800CCF68 = 0; if (config->f20 != 0) { func_8008850C(config->f20); }
    D_800CCF70 = 0; D_800CCF64 = 2; func_80090CA0(config, D_800CCF44, D_800CCF64); func_80087044(3, 0x7FFF);
    D_800CCF50 = 1; D_800CCF54 = 0x12345678; D_800CCF20 = 0; D_800CCF28 = &updateActiveVoices; D_800CCF24 = &D_800CCF20; alSynAddPlayer(&D_800CD1A0, &D_800CCF20);
    for (sp18 = 0; sp18 < D_800CCF34; sp18++) {
        ((SynVoice *)(sp18 * 0x130 + D_800CCF3C))->f0C9 = 0;
        func_8008AEB8((sp18 * 0x130) + D_800CCF3C);
        sp14 = 0; sp10 = config->f0E; sp12 = 0;
        if (sp18 >= 4) { alSynAllocVoice(&D_800CD1A0, D_800CCF38 - 0x70 + (sp18 * 0x1C), &sp10); }
    }
    return func_80091F2C();
}

