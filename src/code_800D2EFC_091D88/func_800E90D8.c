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

M2C_UNK func_8002C3A0();                            /* extern */
M2C_UNK func_8002D560();                            /* extern */
M2C_UNK func_80041F10();                            /* extern */
M2C_UNK func_8004CA7C();                            /* extern */
M2C_UNK func_80058480(M2C_UNK);                     /* extern */
M2C_UNK func_800E90B0();                            /* extern */
M2C_UNK func_800EA820();                            /* extern */
M2C_UNK func_80230630_code_8022EED0();              /* extern */
extern void *D_80096A0C;
extern u8 D_80100AC0;

void func_800E90D8(void) {
    if (D_80100AC0 == 1) {
        D_80100AC0 = 0;
        func_80058480(1);
    }
    if (M2C_FIELD(D_80096A0C, s8 *, 0x68) != 0) {
        M2C_FIELD(D_80096A0C, s8 *, 0x68) = 0;
    }
    func_8002D560();
    func_80041F10();
    func_800E90B0();
    func_8002C3A0();
    func_80230630_code_8022EED0();
    func_800EA820();
    func_8004CA7C();
}

