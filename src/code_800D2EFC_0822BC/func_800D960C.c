#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

M2C_UNK setSpriteAlpha(s32, u8);                     /* extern */
M2C_UNK setSpriteAngle(s32, M2C_UNK);                /* extern */
M2C_UNK freeObject(void *);                      /* extern */
extern u8 D_8010045E;

/* Per-frame update for a timed object: steps its phase counter, drives its effect while the counter runs, and frees the object when the counter reaches zero. */ void func_800D960C(void *obj) {
    u16 prevTimer;

    if ((u8) D_8010045E < 0xD2U) {
        D_8010045E += 6;
        setSpriteAlpha(M2C_FIELD(obj, s32 *, 0x4C), D_8010045E);
    } else {
        D_8010045E = 0x96;
        M2C_FIELD(obj, u16 *, 0x50) = 0xAU;
    }
    if (M2C_FIELD(obj, u16 *, 0x50) == 0xA) {
        setSpriteAngle(M2C_FIELD(obj, s32 *, 0x4C), 0x45);
    }
    prevTimer = M2C_FIELD(obj, u16 *, 0x50);
    M2C_FIELD(obj, u16 *, 0x50) = (u16) (prevTimer - 1);
    if (prevTimer == 0) {
        D_8010045E = 0xA;
        freeObject(obj);
    }
}

