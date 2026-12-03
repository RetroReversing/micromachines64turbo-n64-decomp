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

M2C_UNK func_80057FAC();                            /* extern */
M2C_UNK func_800580D8();                            /* extern */
M2C_UNK func_80058100();                            /* extern */
M2C_UNK func_80058140();                            /* extern */
M2C_UNK func_80058148(void *);                      /* extern */
M2C_UNK func_800581CC();                            /* extern */
M2C_UNK func_800581F8();                            /* extern */
extern void *D_80096A0C;

void func_80058250(void) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    switch (temp_v1) {
    case 8:
        func_80057FAC();
        break;
    case 4:
        func_800581F8();
        /* fallthrough */
    case 3:
    case 11:
block_4:
        func_800580D8();
        break;
    case 2:
        func_800581CC();
        goto block_4;
    case 5:
        func_80058100();
        break;
    case 9:
        func_80058100();
        func_80058140();
        break;
    case 0:
    case 1:
        func_800581CC();
        break;
    case 6:
        func_800581F8();
        break;
    }
    if ((M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) || (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2)) {
        func_80058148(D_80096A0C);
    }
}

