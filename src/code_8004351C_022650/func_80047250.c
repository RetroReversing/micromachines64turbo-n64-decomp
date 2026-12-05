#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#endif

extern u8 D_8009445C;
extern struct { void *block; } D_800AD1E4;
extern char D_800B2F60[];
extern char D_800B2F68[];

void func_80047250(void) {
    s8 temp_v0;
    s8 var_a1;
    s32 count;
    s32 lim;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_b1;
    void *temp_v1;

    var_a1 = 0;
    count = D_8009445C;
    lim = count;
    if (count != 0) {
        do {
            temp_a0 = (D_800AD1E4.block);
            (D_800AD1E4.block) = temp_a0 + 8;
            M2C_FIELD(temp_a0, s32 *, 0) = (s32) (((((var_a1 * 2) + 0x86) & 0xFF) << 0x10) | 0x03000010);
            temp_v1 = (var_a1 * 0x10) + D_800B2F68;
            temp_v0 = var_a1 + 1;
            var_a1 = temp_v0;
            M2C_FIELD(temp_a0, s32 **, 4) = temp_v1;
        } while (temp_v0 < (s32)lim);
    }
    temp_a1 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_a1 + 8;
    M2C_FIELD(temp_a1, s32 *, 0) = (s32) (((((D_8009445C * 2) + 0x86) & 0xFF) << 0x10) | 0x03000010);
    M2C_FIELD(temp_a1, s32 **, 4) = D_800B2F60;
    temp_a1_b1 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_a1_b1 + 8;
    count = (s32)(0xBC000002);
    M2C_FIELD(temp_a1_b1, s32 *, 0) = count;
    M2C_FIELD(temp_a1_b1, s32 **, 4) = (s32) (((D_8009445C + 1) << 5) - 0x80000000);
}

