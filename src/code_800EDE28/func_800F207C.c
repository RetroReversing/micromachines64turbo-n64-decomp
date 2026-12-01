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

M2C_UNK func_800EB9EC(M2C_UNK);                     /* extern */
M2C_UNK func_800ECD54(void *);                      /* extern */
M2C_UNK func_800ECDAC();                            /* extern */
M2C_UNK func_800ECE14();                            /* extern */
M2C_UNK func_800ECE64();                            /* extern */
extern u8 D_8009328D;
extern void *D_80096A0C;

void func_800F207C(void) {
    func_800EB9EC(1);
    if (((D_8009328D != 0) || (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 0xA)) && ((M2C_FIELD(D_80096A0C, u8 *, 0x71) != 1) || ((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 3) >= 2U) || (M2C_FIELD(D_80096A0C, u8 *, 0x296D) == 0))) {
        func_800ECD54(D_80096A0C);
        func_800ECDAC();
        func_800ECE14();
        func_800ECE64();
    }
}

