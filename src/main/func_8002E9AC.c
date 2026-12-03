#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern s32 D_800AD188;
extern s32 D_800AD18C;
extern void *D_800AD1E4;

void func_8002E9AC(void)
{
    void **__base_D_800AD1E4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_a1;
    s32 temp_v0;

    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x5049D8;
    temp_v1_3 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBB000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x80008000;
    temp_v1_4 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
    temp_v1_5 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0xFFFDF6FB;
    temp_v1_6 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xFA000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0xB4;
    temp_a1 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_a1 + 8;
    temp_v0 = D_800AD188;
    M2C_FIELD(temp_a1, s32 *, 0) = (((temp_v0 + D_800AD18C) & 0x3FF) * 4) | 0xF6500000;
    M2C_FIELD(temp_a1, s32 *, 4) = (temp_v0 & 0x3FF) * 4;
}

