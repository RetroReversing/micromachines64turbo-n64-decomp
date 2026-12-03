#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern s32 func_80071AD8(void);
extern void func_8002FCDC(s32, s32, s32, void *);
extern void func_8003C9B4(void *);
extern void func_8003C9E8(void *);
extern void func_80054824(void *, s32);
extern void func_8005502C(void *);
extern void func_80055340(void *);
extern void func_80055578(void *);
extern void func_8006EFE8(void *);
extern void func_800D3D00(void *);
extern s32 D_80093264;
extern s32 D_800AD1A8;
extern s32 D_800B8560;
extern s32 D_800B8568;
extern s32 D_800B8570;
extern u32 D_800B8574;
extern s32 D_800B8578;
extern s32 D_800B8644;
extern s32 D_800B8648;
extern s32 D_800B864C;
extern s8 D_80100669;

typedef struct {
    s32 m0;
    u8 m4;
    u8 m5;
    s16 m6;
    char pad8[0xC];
    s32 m14;
} IndexedRow;
extern IndexedRow D_800B8580[];

void func_80052B2C(void *vehicle, u32 collisionType) {
    s32 playerIndex;
    u32 normalizedType;
    s32 collisionCount;

    playerIndex = *(s16 *)((s8 *)vehicle + 0x216);
    func_80071AD8();
    normalizedType = collisionType;
    if (D_80093264 == 1) {
        if ((D_800B8560 >= 2) || ((D_800B8560 == D_80093264) && (normalizedType != D_800B8574))) {
            func_80054824(vehicle, 1);
            return;
        }
        collisionCount = D_800B8578 + 1;
        D_800B8578 = collisionCount;
        if (collisionCount == 1) {
            D_800B864C = 0;
            D_800B8574 = normalizedType;
            D_800B8568 = 0;
            D_800B8560 = collisionCount;
        }
        D_800B8580[playerIndex].m4 = 1;
        D_800B8580[playerIndex].m0 = D_800B8568;
        D_800B8580[playerIndex].m6 = (s16) normalizedType;
        D_800B8580[playerIndex].m14 = D_800B8644;
        D_800B8568 += D_800B8570;
    } else {
        if ((u32)(normalizedType - 9) < 2U) {
            normalizedType += 2;
        }
        if (normalizedType == 5) {
            normalizedType = 0xF;
        }
        playerIndex = *(s16 *)((s8 *)vehicle + 0x216);
        D_800B8580[playerIndex].m4 = 1;
        D_800B8580[playerIndex].m6 = (s16) normalizedType;
        D_800B8580[playerIndex].m14 = D_800B8644;
        D_800B8580[playerIndex].m0 = 0;
    }
    if (normalizedType < 0x10U) {
        switch (normalizedType) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 14:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 0;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            func_800D3D00(vehicle);
            func_8002FCDC(0x32, 0, 0x80, (s8 *)vehicle + 0xD4);
            D_800B8648 += 1;
            D_800B8580[playerIndex].m5 = 1;
            break;
        case 4:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 0;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            func_800D3D00(vehicle);
            func_8002FCDC(0x35, 0, 0x80, (s8 *)vehicle + 0xD4);
            D_800B8648 += 1;
            D_800B8580[playerIndex].m5 = 1;
            break;
        case 5:
        case 15:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 1;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            D_800B8580[playerIndex].m5 = 0;
            func_80055340(vehicle);
            break;
        case 6:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 1;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            D_800B8580[playerIndex].m5 = 0;
            func_8006EFE8(vehicle);
            *(s8 *)((s8 *)vehicle + 0x254) = 0;
            func_8005502C(vehicle);
            break;
        case 8:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 1;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            D_800B8580[playerIndex].m5 = 0;
            func_80055578(vehicle);
            break;
        case 7:
        case 9:
        case 10:
        case 11:
        case 12:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 0;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            D_800B8648 += 1;
            D_800B8580[playerIndex].m5 = 1;
            break;
        case 13:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 0;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            func_800D3D00(vehicle);
            D_800B8648 += 1;
            D_800B8580[playerIndex].m5 = 1;
            break;
        }
    }
    func_8003C9B4(vehicle);
    func_8003C9E8(vehicle);
    if ((D_80093264 == 1) || (D_800AD1A8 == *(s16 *)((s8 *)vehicle + 0x216))) {
        D_80100669 = 1;
    }
}

