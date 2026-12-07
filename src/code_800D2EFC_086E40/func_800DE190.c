#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

extern void *gfxCursor;

/* Appends RDP state setup commands (sync, other modes, color image at framebufferAddr, combiner, texture) to the display list at gfxCursor, then branches to childDisplayList. */ void func_800DE190(s32 childDisplayList, s32 framebufferAddr) {
    void **__base_D_800AD1E4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    __base_D_800AD1E4 = &gfxCursor;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x300000;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFF88015F;
    M2C_FIELD(temp_v1_4, s32 *, 4) = (s32) (framebufferAddr & 0x1FFFFFFF);
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF7000000;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
    temp_v0 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF657C57C;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    temp_v0_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    temp_v0_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_3 + 8;
    M2C_FIELD(temp_v0_3, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
    temp_v1_7 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x0F0A4000;
    temp_v1_8 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0xFFFF7DBE;
    temp_v0_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_4 + 8;
    M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
    temp_v1_9 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xBB000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x80008000;
    temp_v1_10 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0x06000000;
    M2C_FIELD(temp_v1_10, s32 *, 4) = childDisplayList;
}

