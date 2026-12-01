#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_800B2D80;
extern s32 D_800B2D98;
extern s32 D_800B2D9C;
extern u8 D_8021FCB0[];
extern u8 D_8021FCB4[];
extern u8 D_8021FCB8[];
extern u8 D_8021FCB9[];
extern u8 D_8021FCBA[];
extern u8 D_8021FCBB[];
extern u8 D_8021FCBC[];
extern u8 D_8021FCBD[];
extern u8 D_8021FCBE[];
extern u8 D_8021FCBF[];

void func_80043728(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;

    temp_a2 = arg0 * 0x10;
    temp_a3 = D_800B2D9C;
    temp_a1 = arg0 * 0xC;{ s32 __repair_value; __repair_value = temp_a1 + temp_a3; temp_a3 = __repair_value; }
    *(s32 *)(D_8021FCB0 + temp_a2) = D_800B2D80 + *(s32 *)((u8 *)temp_a3 + 0);
    *(s32 *)(D_8021FCB4 + temp_a2) = D_800B2D98 + *(s32 *)((u8 *)temp_a3 + 4);
    D_8021FCB9[temp_a2] = 0;
    D_8021FCB8[temp_a2] = 0;
    D_8021FCBD[temp_a2] = *(u8 *)((u8 *)(temp_a1 + D_800B2D9C) + 9) - 1;
    D_8021FCBA[temp_a2] = *(u8 *)((u8 *)(temp_a1 + D_800B2D9C) + 0xB) - 1;
    D_8021FCBB[temp_a2] = D_8021FCB9[temp_a2];
    D_8021FCBC[temp_a2] = D_8021FCB8[temp_a2];
    D_8021FCBE[temp_a2] = D_8021FCBA[temp_a2];
    D_8021FCBF[temp_a2] = D_8021FCBD[temp_a2];
}

