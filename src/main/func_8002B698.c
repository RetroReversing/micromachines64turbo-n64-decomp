#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern s16 D_8009B5F0;
extern u8 D_8009B5FD;
extern u8 D_8009B5FE;
extern u8 D_8009B5FF;
extern void *D_800AD1E4;

void func_8002B698(void)
{
    void **__base_D_800AD1E4;
    s32 unused[1];
    s16 temp_a2 = D_8009B5F0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_a1;
    void *temp_v1_5;
    void *temp_v1_6;

    if (temp_a2 != 0) {
        __base_D_800AD1E4 = &D_800AD1E4;
        temp_v1 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        temp_v1_2 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 1;
        temp_v1_3 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0xFFFDF6FB;
        temp_v1_4 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x5041C8;
        temp_a1 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_a1 + 8;
        M2C_FIELD(temp_a1, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_a1, s32 *, 4) = (D_8009B5FD << 24) | (D_8009B5FE << 16) | (D_8009B5FF << 8) | (temp_a2 & 0xFF);
        temp_v1_5 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF7000000;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x10001;
        temp_v1_6 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF65003C0;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    }
}

