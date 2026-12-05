#include "common_local_source_1236950582785.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8002B31C(s8 arg0, s8 arg1, s8 arg2);
void drawTiledTextureRegion(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8002C12C(s32 arg0);
void func_8004DD60(void);
void func_800DC72C(void);
void func_800E05AC(void);
void func_800E0AF8(void);
s32 drawTiledTextureRegionAlt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_800E87B8(void *arg0);
extern char D_2000000[];
extern char D_2005000[];
extern char D_2005020[];
extern char D_200A020[];
extern char D_200A040[];
extern char D_2016840[];
extern char D_20557F0[];
extern char D_20573F0[];
extern void *D_800AD1E4;
extern char D_801004F8[];
extern u8 D_8011EB68;
extern u8 D_8011EB6E;
extern u8 D_8011EB72;
extern s16 D_8011EB74;
extern u8 D_8011EB88;
extern char D_8011EBA0[];
extern char D_801219A0[];
extern u8 D_80122520;

void func_800E22D8(void) {
    void **__base_D_800AD1E4;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    func_800E0AF8();
    if (D_8011EB6E == 1) {
        D_8011EB6E = 0;
        return;
    }
    switch (D_8011EB68) {
    case 0:
        if (D_80122520 == 0) {
            func_8002B31C(0x6B, 0, 0x4A);
            D_80122520 = 1;
        }
        drawTiledTextureRegion(0x100, 0xA0, 0x20, 0x20, D_2000000, D_2005000, 0);
        break;
    case 1:
        drawTiledTextureRegion(0x100, 0xA0, 0x20, 0x20, D_2005020, D_200A020, 0);
        break;
    case 2:
        drawTiledTextureRegionAlt(0x140, 0xA0, 0, 0x20, D_200A040, D_2016840, 0);
        break;
    __base_D_800AD1E4 = &D_800AD1E4;
    case 3:
        __base_D_800AD1E4 = &D_800AD1E4;
        temp_v1 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1 + 8;
        (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
        (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
        temp_v1_2 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_2 + 8;
        (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB6000000;
        (*(s32 *)((s8 *)temp_v1_2 + 4)) = -1;
        temp_v1_3 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_3 + 8;
        (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xB7000000;
        (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x20205;
        temp_v1_4 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_4 + 8;
        (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xB900031D;
        (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x552078;
        temp_v1_5 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_5 + 8;
        (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xBC000002;
        (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x80000040;
        temp_v1_6 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_6 + 8;
        (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0x03860010;
        (*(s32 **)((s8 *)temp_v1_6 + 4)) = D_801004F8;
        temp_v1_7 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_7 + 8;
        (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0x03880010;
        (*(s32 **)((s8 *)temp_v1_7 + 4)) = (void *) (D_801004F8 - 8);
        func_8002C12C(5);
        func_800E87B8(D_8011EBA0);
        break;
    case 4:
        func_800DC72C();
        __base_D_800AD1E4 = &D_800AD1E4;
        temp_v1_8 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_8 + 8;
        (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xE7000000;
        (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0;
        temp_v1_9 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_9 + 8;
        (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xB6000000;
        (*(s32 *)((s8 *)temp_v1_9 + 4)) = -1;
        temp_v1_10 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_10 + 8;
        (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xB7000000;
        (*(s32 *)((s8 *)temp_v1_10 + 4)) = 0x20205;
        temp_v1_11 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_11 + 8;
        (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xB900031D;
        (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0x552078;
        temp_v1_12 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_12 + 8;
        (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xBC000002;
        (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0x80000040;
        temp_v1_13 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_13 + 8;
        (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0x03860010;
        (*(s32 **)((s8 *)temp_v1_13 + 4)) = D_801004F8;
        temp_v1_14 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_14 + 8;
        (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0x03880010;
        (*(s32 **)((s8 *)temp_v1_14 + 4)) = (void *) (D_801004F8 - 8);
        if (D_8011EB88 == 0) if (D_8011EB72 != 2) if (D_8011EB72 >= 3) {
            func_800E87B8(D_801219A0);
            drawTiledTextureRegionAlt(0x70, 0x40, 0x68, D_8011EB74, D_20557F0, D_20573F0, 0);
        }
        break;
    case 5:
        func_800E05AC();
        break;
    }
    func_8004DD60();
}
