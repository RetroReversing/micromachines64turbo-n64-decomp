#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
void func_800578C4(void *, s16, s16);
void *func_800588E4(s32);
u8 *func_800EA908(s16);
s32 func_800F557C_code_800F4F08(void);
s16 func_80057108(u8);
void func_80057B60(u8 *, void *, s32);
s32 func_80059EE0(s32,s16,s32,s32,s32 *,s32 *,s32);
void func_800EFF40(s32 *,s16 *,f32,s32,u8);
extern s32 D_020EA270,D_020EAA70,D_020EAA90,D_020EB290;
extern f64 D_800CE120;
extern void *D_80108220;
#define BYTE(off) (((u8 *)D_80108220)[off])
void func_800F02F4(void) {
    s16 angles[3];
    s32 pos[3];
    f64 adjust;
    s16 y,x;
    y = func_80057108(BYTE(0x31C));
    x = func_80057108(BYTE(0x31D));
    func_800578C4(D_80108220 + 0xA8, x, 0);
    func_800578C4(D_80108220 + 0x2C8, 0x20, y);
    func_800578C4(D_80108220 + 0x2E8, -0x1B, y);
    func_80057B60(func_800588E4(BYTE(0x31E)*2), D_80108220 + 0xA8, 1);
    func_80057B60(func_800EA908(0x30), D_80108220 + 0x2C8, 1);
    func_80057B60(func_800EA908(0x31), D_80108220 + 0x2E8, 1);
    if (*(u16 *)(D_80108220 + 0x898) == 8 && func_800F557C_code_800F4F08()) {
        func_80057B60(func_800EA908(0x32), D_80108220 + 0x2A8, 1);
    }
    angles[0] = func_80057108(BYTE(0x310));
    angles[1] = func_80057108(BYTE(0x311));
    angles[2] = func_80057108(BYTE(0x312));
    angles[0] = (s32)(angles[0] + (adjust = D_800CE120));
    angles[2] = (s32)(angles[2] + adjust);
    pos[0] = func_80057108(BYTE(0x313));
    pos[1] = func_80057108(BYTE(0x314));
    pos[2] = func_80057108(BYTE(0x315));
    pos[1] -= 20;
    func_800EFF40(pos, angles, 0.7f, 0, 1);
    angles[0] = func_80057108(BYTE(0x316));
    angles[1] = func_80057108(BYTE(0x317));
    angles[2] = func_80057108(BYTE(0x318));
    angles[0] = (s32)(angles[0] + adjust);
    angles[2] = (s32)(angles[2] + adjust);
    pos[0] = func_80057108(BYTE(0x319));
    pos[1] = func_80057108(BYTE(0x31A));
    pos[2] = func_80057108(BYTE(0x31B));
    pos[1] -= 20;
    func_800EFF40(pos, angles, 0.7f, 1, 1);
    y += 0x8C;
    func_80059EE0(0x32,y,0x40,0x40,&D_020EA270,&D_020EAA70,0xFF);
    func_80059EE0(0xD2,y,0x40,0x40,&D_020EAA90,&D_020EB290,0xFF);
}
