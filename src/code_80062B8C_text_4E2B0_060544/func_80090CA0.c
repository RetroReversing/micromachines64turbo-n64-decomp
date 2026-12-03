#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
void func_8008FB10(s32, s32);
s32 *func_800912A0(s32, s32);
s32 func_80091D20(f32, f32, f32, s32);
s32 func_80091ECC(s32);
void *func_80091F6C(void);
void osStartThread(void *);
s32 osAiSetFrequency(s32);
s32 osCreateThread(void *, s32, void *, s32, s32, s32);
extern s32 D_800CCFE0;
extern s32 D_800CD190;
extern s32 D_800CD194;
extern s32 D_800CD198;
extern s32 D_800CD1A0;
extern s32 func_80090EB0;

typedef struct {
    u8 p0[4];
    s32 f4;
    u8 p8[4];
    s32 fC;
    u8 p10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 p40[0x48 - 0x40];
    s32 f48;
    s32 f4C;
} Rec;
#define R ((Rec *)arg0)

void func_80090CA0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp18;
    s32 sp20[3];
    s32 sp30;
    s32 sp34;
    s32 sp38;
    u8 sp3C;
    s32 pad40;
    s32 pad44;
    s32 sp48;
    s32 sp4C;

    (void)&pad40; (void)&pad44;
    sp20[0] = sp20[1] = R->f4;
    sp20[2] = R->f28;
    sp30 = (s32)func_800912A0(R->f38, R->f3C);
    sp3C = (u8)arg2;
    sp38 = osAiSetFrequency(R->f2C);
    sp34 = (s32)func_80091F6C();
    func_8008FB10((s32)&D_800CD1A0, (s32)&sp20);
    if (R->f2C < 0x5622) {
        sp48 = 0x50;
    } else {
        sp48 = 0xF0;
    }
    sp4C = func_80091D20((f32)R->f34, (f32)sp38, (f32)arg1, sp48);
    D_800CD198 = func_80091ECC(R->f30 * 8);
    D_800CD194 = func_80091ECC(0x18);
    for (sp18 = 0; sp18 < 3; sp18++) {
        *(s32 *)((sp18 * 8) + D_800CD194) = func_80091ECC(sp4C * 4);
    }
    D_800CD190 = func_80091ECC(0x2000);
    osCreateThread(&D_800CCFE0, 3, &func_80090EB0, 0, D_800CD190 + 0x2000, R->fC);
    osStartThread(&D_800CCFE0);
}

