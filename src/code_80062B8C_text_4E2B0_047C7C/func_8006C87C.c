#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8006A944();
s32 func_8006AC50();
s32 func_8006AD84();
s32 func_8006B03C();
s32 func_8006B2F0();
s32 initializeTrackObjects();
s32 func_8006B8B0();
s32 func_8006BB28();
s32 func_8006BE2C();
s32 func_8006BF38();
s32 func_8006C15C();
s32 func_8006C348();
s32 func_8006C668();
s32 func_8006C774();
extern s8 D_800BE200;
extern char D_800BE208[];
extern char D_800BE230[];
extern s8 D_800BE256;
extern s8 D_800BE258;
extern char D_800C2E60[];

void func_8006C87C(s32 arg0) {
    char *base;
    s32 i;

    D_800BE200 = 0;
    i = 0;
    do {
        D_800BE208[(u8) i] = 0;
        i++;
    } while ((u8) i < 4);
    i = 0;
    do {
        D_800BE230[(u8) i] = 0;
        i++;
    } while ((u8) i < 3);
    i = 0;
    base = D_800C2E60;
    do {
        *(s32 *) (base + (u8) i * 4) = 0;
        i++;
    } while ((u8) i < 0xA);
    D_800BE256 = 0;
    D_800BE258 = 0;
    switch (arg0 & 0xFFFF) {
    case 0xB:
        func_8006A944();
        return;
    case 0xC:
        func_8006AC50();
        return;
    case 0xD:
        func_8006AD84();
        return;
    case 0xE:
        func_8006B03C();
        return;
    case 0xF:
        func_8006B2F0();
        return;
    case 0x10:
        initializeTrackObjects();
        return;
    case 0x11:
        func_8006B8B0();
        return;
    case 0x1F:
        func_8006BE2C();
        return;
    case 0x20:
        func_8006BB28();
        return;
    case 0x21:
        func_8006BF38();
        return;
    case 0x22:
        func_8006C15C();
        return;
    case 0x23:
        func_8006C348();
        return;
    case 0x25:
        func_8006C668();
        return;
    case 0x4C:
        func_8006C774();
        return;
    default:
        return;
    }
}

