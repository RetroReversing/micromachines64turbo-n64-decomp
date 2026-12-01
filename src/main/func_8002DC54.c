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

s32 func_80058480();
extern s32 D_80093264;
extern s8 D_80093268;
extern s32 D_8009326C;
extern s32 D_80093270;
extern s32 D_80093278;
extern s8 D_8009328D;
extern s8 D_8009328E;
extern void *D_80096A0C;
extern char D_801083B0[];

void func_8002DC54(void) {
    s8 var_a1;
    u8 temp_v1;

    func_80058480(0);
    D_80093270 = (s32) M2C_FIELD(D_80096A0C, u8 *, 0x6E);
    D_8009326C = (s32) M2C_FIELD(D_80096A0C, u8 *, 0x6F);
    D_80093278 = (s32) *(D_801083B0 + M2C_FIELD(D_80096A0C, u8 *, 0x72));
    D_8009328D = M2C_FIELD(D_80096A0C, s8 *, 0x68) > 0;
    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    switch (temp_v1) {
    case 2:
    case 3:
    case 4:
    case 11:
        D_80093268 = 1;
        D_80093264 = 0;
        break;
    case 0:
    case 10:
        D_80093268 = 0;
        D_80093264 = 0;
        break;
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        D_80093268 = 0;
        D_80093264 = 1;
        break;
    }
    var_a1 = 0;
    if ((M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2) || (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9)) {
        var_a1 = 1;
    }
    D_8009328E = var_a1;
}

