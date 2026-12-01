#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_800411B0 (matched), with its names changed by decompdecomp */
/* Draft from identical target func_800424C8, retargeted and judged independently. */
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

extern u8 D_80093268;
extern s32 D_80093278;
extern char D_8009438C[];
extern void *D_80096A0C;

u8 func_800424C8(s32 arg0) {
char *__repair_addr;

    char *__base_D_8009438C;
    u8 temp_v1;
    u8 var_v0;

    if (!(((*(u8 *)((s8 *)D_80096A0C + 0x6A)) == 0) || (D_80093268 != 0) || ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 0) || (var_v0 = 0xE, ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 7)))) {
        return var_v0;
    }
    if (((temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x70))) == 7) || (temp_v1 == 0xB)) {
        return (*(u8 *)((s8 *)(D_80096A0C + arg0) + 0x75));
    }
    __base_D_8009438C = D_8009438C;
__repair_addr = (char *)((((arg0 << 2) + arg0) << 4) + __base_D_8009438C + D_80093278);

    var_v0 = *(u8 *)(__repair_addr);
    /* Duplicate return node #8. Try simplifying control flow for better match */
    return var_v0;
    return var_v0;
}

