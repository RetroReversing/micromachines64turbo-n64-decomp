#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8002AFA0(void);                     /* extern */
M2C_UNK func_8002B31C(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8002B7C4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_8004DD60();                            /* extern */
M2C_UNK func_8022F48C_code_8022EED0();              /* extern */
M2C_UNK func_8022FE80_code_8022EED0();              /* extern */
M2C_UNK func_80231A00_code_8022EED0();              /* extern */
M2C_UNK func_802321FC_code_8022EED0();              /* extern */
M2C_UNK func_80232FB0_code_8022EED0();              /* extern */
M2C_UNK func_802334BC_code_8022EED0();              /* extern */
M2C_UNK func_80233F64_code_8022EED0();              /* extern */
M2C_UNK func_80236590_code_8022EED0();              /* extern */
M2C_UNK func_80236DD4_code_8022EED0();              /* extern */
extern M2C_UNK D_30750D0;
extern void *D_80096A0C;
extern void *D_800AD1E4;
extern s32 D_80100AC4;
extern u8 D_80246150;
extern s16 D_8024C2DC;

void func_80234088_code_8022EED0(void) {
    void **__base_D_800AD1E4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    if (D_80100AC4 == 5) {
        if (D_8024C2DC == 0) {
            func_8002B31C(0, 0, 0);
            func_8004DD60();
            return;
        }
        goto block_4;
    }
block_4:
    func_8002B31C(0, 0, 0x71);
    func_8022F48C_code_8022EED0();
    func_8022FE80_code_8022EED0();
    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = -1;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x2204;
    func_8002AFA0();
    func_80236DD4_code_8022EED0();
    func_80231A00_code_8022EED0();
    func_80236590_code_8022EED0();
    func_802334BC_code_8022EED0();
    func_802321FC_code_8022EED0();
    func_80232FB0_code_8022EED0();
    if ((M2C_FIELD(D_80096A0C, u8 *, 0x73) == 0) || (D_80246150 != 0)) {
        func_80233F64_code_8022EED0();
    }
    func_8002B7C4(0x60, 0x20, 0xD0, 0xF, &D_30750D0, 1);
}

