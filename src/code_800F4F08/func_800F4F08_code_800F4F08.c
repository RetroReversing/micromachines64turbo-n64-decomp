#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_8002AFA0(s32 *);                   /* extern */
s32 func_8003155C(s32);                         /* extern */
s32 func_80031594();                            /* extern */
s32 func_8004DD60();                            /* extern */
s32 func_800572EC(void *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800575DC();                            /* extern */
s32 func_800579AC(void *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80058CE4();                            /* extern */
s32 func_80059094();                            /* extern */
s32 func_800684A0();                                /* extern */
s32 func_800E6C9C(s32, s32);            /* extern */
s32 func_800EA940(s32);                     /* extern */
s32 func_800EB6E0(s32);                     /* extern */
s32 func_800EE494();                                /* extern */
s32 func_800F207C();                            /* extern */
s32 func_800F2D24();                            /* extern */
s32 func_800F2F9C();                            /* extern */
s32 buildScreenTextureDisplayList();              /* extern */
s32 func_800FED24_code_800F784C(s32, s32);      /* extern */
s32 func_800FEE54_code_800F784C();              /* extern */
s32 func_800FEE80_code_800F784C();              /* extern */
extern s32 D_80093278;
extern u8 D_8009328D;
extern s32 D_800939B4;
extern s32 D_800939BC;
extern void *D_80096A0C;
extern s32 D_800AD1E4;
extern s32 D_80107EB0;
extern s32 D_80107EB4;
extern s16 D_80107ED2;
extern s16 D_801080C6;
extern s16 D_801080C8;
extern u8 D_801081C4;
extern void *D_80108220;
extern u8 D_801083B0[];
extern s32 D_801083DC;
extern s32 D_801083E0;
extern u16 D_80125F84;

/* Handle transition input and initialize or advance the race-transition display. */ s32 func_800F4F08_code_800F4F08(void) {
    s32 transitionActive;
    s32 temp_v0;
    s32 pressedButtons;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 transitionRequested;
    u16 temp_v0_4;
    u8 mode;
    u8 showAlternateLayout;

    pressedButtons = func_800684A0();
    transitionRequested = 0;
    temp_v0_5 = pressedButtons ^ D_80107EB4;
    D_80107EB4 = pressedButtons & 0xFFFF;
    pressedButtons = temp_v0_5 & D_80107EB4;
    func_800EA940(0);
    func_8002AFA0(&D_800AD1E4);
    if (D_801081C4 != 0) {
        u8 *p, *q;
        D_80107EB0 = 0xFFFF;
        func_800EB6E0(1);
        func_80058CE4();
        func_800575DC();
        func_800F2F9C();
        p = D_80108220;
        *(s32 *)p = 0;
        p[0x893] = 0;
        q = D_80108220;
        showAlternateLayout = 0;
        if ((D_8009328D == 0) && ((mode = (*(u8 *)((s8 *)D_80096A0C + 0x70)), (((mode == 0xB) | (mode == 3)) != 0)) || (((mode == 5) | (mode == 9)) != 0) || ((((*(u8 *)((s8 *)D_80096A0C + 0x70))) == 7)) || ((((*(u8 *)((s8 *)D_80096A0C + 0x70))) == 8) && ((((u8) (*(u8 *)((s8 *)D_80096A0C + 0x6E)) < 5U) && (((*(s32 *)((s8 *)D_80096A0C + 0x297C)) & 0xFFFF00) == 0x10000)) || (((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 8) && ((u8) (*(u8 *)((s8 *)D_80096A0C + 0x6E)) >= 5U) && !((*(s32 *)((s8 *)D_80096A0C + 0x297C)) & 0xFFFF00)))))) {
            showAlternateLayout = 1;
        }
        q[0x894] = showAlternateLayout;
        if ((*(u8 *)((s8 *)D_80108220 + 0x894)) != 0) {
            temp_v0 = D_800939B4;
        } else {
            temp_v0 = D_800939BC;
        }
        func_8003155C(temp_v0);
        func_80031594();
        func_800572EC(D_80108220 + 0x88C, 2, 0xF, 0, -0x140, 0, 1);
        func_800572EC(D_80108220 + 0x88D, 2, 0xF, 0, 0x140, 0, 1);
        func_800F207C();
        func_800572EC(D_80108220 + 0x890, 4, 7, 0, -0x100, 0, 1);
        func_800572EC(D_80108220 + 0x88F, 2, 7, 0, 0, 0x1000, 1);
        func_800E6C9C(5, 3);
        func_80059094();
        func_800579AC(D_80108220 + 0xA8, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
        func_800579AC(D_80108220 + 0xC8, 1, 1, 1, -0x88, 0x46, 0x110, 0x10);
        D_80107ED2 = 0;
        D_801080C6 = 0x80;
        D_801080C8 = 0x80;
        func_800579AC(D_80108220 + 0xE8, 3, 0, 2, -0x8B, -0x42, 0x60, 0x80);
        func_800579AC(D_80108220 + 0x108, 3, 0, 2, -0x8B, -0x43, 0x60, (s32) D_801080C8);
        func_800579AC(D_80108220 + 0x128, 3, 2, 2, 0x2B, -0x42, 0x60, (s32) D_801080C6);
        func_800579AC(D_80108220 + 0x148, 3, 2, 2, 0x2B, -0x43, 0x60, (s32) D_801080C8);
        if ((*(u8 *)((s8 *)D_80108220 + 0x894)) != 0) {
            func_800F2D24();
        } else {
            temp_v0_3 = (*(u8 *)((s8 *)D_80096A0C + 0x72)) * 0x14;
            func_800FED24_code_800F784C(*(s32 *)((u8 *)&D_801083DC + temp_v0_3), *(s32 *)((u8 *)&D_801083E0 + temp_v0_3));
        }
        if (D_8009328D != 0) {
            D_80125F84 = 0x3C;
        }
        func_800FEE80_code_800F784C();
        D_801081C4 = 0;
    }
    buildScreenTextureDisplayList();
    transitionActive = func_800EE494();
    func_8004DD60();
    if (pressedButtons & 0x9000) {
        transitionRequested = 1;
        if (transitionActive & 0xFF) {
            func_800FEE54_code_800F784C();
        }
    }
    if (D_8009328D != 0) {
        temp_v0_4 = D_80125F84 - 1;
        D_80125F84 = temp_v0_4;
        if ((temp_v0_4 << 0x10) <= 0) {
            transitionRequested = 1;
        }
    }
    if (transitionRequested > 0 & ((transitionActive & 0xFF) != 0)) {
        D_801081C4 = 1;
        if ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 0xA) {
            goto __shared_return_1;
        }
        D_80093278 = (s32) *(D_801083B0 + (*(u8 *)((s8 *)D_80096A0C + 0x72)));
        __shared_return_1:
    return 1;
    }
    return 0;
}

