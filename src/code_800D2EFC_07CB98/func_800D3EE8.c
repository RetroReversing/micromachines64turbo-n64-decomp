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

s16 startPositionalSound(s16, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
void *popFreeObjectNode();                              /* extern */
extern s16 D_800936DA;
extern M2C_UNK updateSoundVariation;

/* Allocates an object node and configures it as a sound variation with volume and pan values */ void func_800D3EE8(void) {
    void *node;

    node = popFreeObjectNode();
    M2C_FIELD(node, s16 *, 0) = 0x17;
    M2C_FIELD(node, M2C_UNK **, 4) = &updateSoundVariation;
    M2C_FIELD(node, s16 *, 0x14) = 0;
    M2C_FIELD(node, s16 *, 0xE) = startPositionalSound(D_800936DA, 0x37, 0x18, 0, 0);
    M2C_FIELD(node, s16 *, 0xC) = startPositionalSound(D_800936DA, 0x38, -0xE, 0x5A, 0);
}

