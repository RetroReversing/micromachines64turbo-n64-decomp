#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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

extern s32 D_400;
extern u8 gClearColorR;
extern u8 gClearColorG;
extern u8 gClearColorB;

/* Appends RDP commands to the display list at *cursor that clear the framebuffer at framebufferAddr to the packed clearColor, then restores the default modes. */ void func_8002B33C(void **cursor, s32 framebufferAddr) {
    s32 packedColor;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;

    temp_v1 = *cursor;
    *cursor = temp_v1 + 8;
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 **)((s8 *)temp_v1 + 4)) = NULL;
    temp_v1_2 = *cursor;
    *cursor = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xBA001402;
    (*(s32 **)((s8 *)temp_v1_2 + 4)) = (s32 *)0x300000;
    temp_v1_3 = *cursor;
    *cursor = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xB6000000;
    (*(s32 **)((s8 *)temp_v1_3 + 4)) = (s32 *)-1;
    temp_v1_4 = *cursor;
    *cursor = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xFF10013F;
    (*(s32 **)((s8 *)temp_v1_4 + 4)) = &D_400;
    temp_v1_5 = *cursor;
    *cursor = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xF7000000;
    (*(s32 **)((s8 *)temp_v1_5 + 4)) = (s32 *)0xFFFCFFFC;
    temp_v1_6 = *cursor;
    *cursor = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xF64FC3BC;
    (*(s32 **)((s8 *)temp_v1_6 + 4)) = NULL;
    temp_v0 = *cursor;
    *cursor = temp_v0 + 8;
    (*(s32 *)((s8 *)temp_v0 + 0)) = 0xE7000000;
    (*(s32 **)((s8 *)temp_v0 + 4)) = NULL;
    temp_v1_7 = *cursor;
    *cursor = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xFF10013F;
    (*(s32 **)((s8 *)temp_v1_7 + 4)) = (s32 *) (framebufferAddr - 0x80000000);
    temp_a1 = *cursor;
    *cursor = temp_a1 + 8;
    (*(s32 *)((s8 *)temp_a1 + 0)) = 0xF7000000;
    packedColor = ((gClearColorR << 8) & 0xF800) | ((gClearColorG * 8) & 0x7C0) | (((u8) gClearColorB >> 2) & 0x3E);
    (*(s32 **)((s8 *)temp_a1 + 4)) = (s32 *) ((packedColor | 1) << 0x10 | (1 | packedColor));
    temp_v0_2 = *cursor;
    *cursor = temp_v0_2 + 8;
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xF64FC3BC;
    (*(s32 **)((s8 *)temp_v0_2 + 4)) = NULL;
    temp_v0_3 = *cursor;
    *cursor = temp_v0_3 + 8;
    (*(s32 *)((s8 *)temp_v0_3 + 0)) = 0xE7000000;
    (*(s32 **)((s8 *)temp_v0_3 + 4)) = NULL;
    temp_v0_4 = *cursor;
    *cursor = temp_v0_4 + 8;
    (*(s32 *)((s8 *)temp_v0_4 + 0)) = 0xBA001402;
    (*(s32 **)((s8 *)temp_v0_4 + 4)) = NULL;
}

