#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

s32 func_800D9FB8();
extern char D_205DD40[];
extern char D_205FD40[];
extern void *D_800AD1E4;

void func_800DAA24(s32 arg0, s32 arg1) {
    void **__base_D_800AD1E4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xFD500000;
    M2C_FIELD(temp_v1, s32 **, 4) = (void *) (((arg1 & 0xFF) << 0xA) + D_205DD40);
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xF5500000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x07080200;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xF3000000;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x071FF200;
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF5480800;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x80200;
    temp_v1_7 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF2000000;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x7C07C;
    temp_v1_8 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_v1_8, s32 **, 4) = D_205FD40;
    temp_v1_9 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
    temp_v1_10 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0x07000000;
    temp_v0 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_11 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_11 + 8;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0x073FC000;
    temp_v0_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    func_800D9FB8(arg0, 0x50, 0x20, 0x20);
}

