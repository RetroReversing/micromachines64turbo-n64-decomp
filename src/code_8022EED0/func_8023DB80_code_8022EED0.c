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

s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800578C4(u8 *, s16, M2C_UNK);          /* extern */
M2C_UNK func_80057B60(s32, u8 *, M2C_UNK);          /* extern */
s32 func_800E6A94();                                /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_8022489C_code_80222D60(u8 *, M2C_UNK, s16); /* extern */
M2C_UNK func_80224D84_code_80222D60(s32, u8 *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(u8 *, u8, M2C_UNK); /* extern */
extern void *D_80096A0C;
extern u8 D_800BBBE1;

s32 func_8023DB80_code_8022EED0(void) {
    u8 *__base_D_800BBBE1;
    void *p80096A0C;
void *__repair_phase_p80096A0C;
    s16 temp_v0;

    __base_D_800BBBE1 = &D_800BBBE1;
    temp_v0 = func_80057108((*__base_D_800BBBE1));
    { u8 *__fence___base_D_800BBBE1; do { __fence___base_D_800BBBE1 = __base_D_800BBBE1; } while (0); func_8022489C_code_80222D60(__fence___base_D_800BBBE1 - 0x71, 0, temp_v0); }
    func_8022489C_code_80222D60(__base_D_800BBBE1 - 0x39, 0, temp_v0);
    do {
        func_800578C4(__base_D_800BBBE1 - 0x91, temp_v0, 0);
        p80096A0C = D_80096A0C;
        func_80225034_code_80222D60(__base_D_800BBBE1 - 0x71, M2C_FIELD(p80096A0C, const u8 *, 0x74), 0x1800);
    } while (0);
    __repair_phase_p80096A0C = D_80096A0C;
    { u8 *__fence___base_D_800BBBE1; do { __fence___base_D_800BBBE1 = __base_D_800BBBE1; } while (0); func_80225034_code_80222D60(__fence___base_D_800BBBE1 - 0x39, M2C_FIELD(__repair_phase_p80096A0C, const u8 *, 0x74) == 0, 0x1800); }
    func_80224D84_code_80222D60(func_800EA908(2), __base_D_800BBBE1 - 0x71, 1);
    func_80224D84_code_80222D60(func_800EA908(3), __base_D_800BBBE1 - 0x39, 1);
    func_80057B60(func_800EA908(0x5C), __base_D_800BBBE1 - 0x91, 1);
    return func_800E6A94() & 0xFF;
}

