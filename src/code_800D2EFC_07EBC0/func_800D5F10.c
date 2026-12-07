#include "decompdecomp_sync_504187d70e36a4da210d.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 spawnEffect(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *allocObjectNode();                              /* extern */
extern M2C_UNK sSpawnOffset;

/* Allocates an object node at pos with rotation rot, storing both as fixed-point 8.8 values and initializing its state; returns the node or NULL when none is free. */ void *func_800D5F10(void *pos, void *rot) {
    void *result;
    void *node;

    do {
    M2C_FIELD(&sSpawnOffset, s16 *, 0) = 0;
    M2C_FIELD(&sSpawnOffset, s16 *, 2) = 0;
    M2C_FIELD(&sSpawnOffset, s16 *, 4) = 0;
    } while (0);
    node = allocObjectNode();
    if (node == NULL) {
        result = NULL;
    } else {
        M2C_FIELD(node, s32 *, 0) = (s32) (M2C_FIELD(pos, s32 *, 0) << 8);
        M2C_FIELD(node, s32 *, 4) = (s32) (M2C_FIELD(pos, s32 *, 4) << 8);
        M2C_FIELD(node, s32 *, 8) = (s32) (M2C_FIELD(pos, s32 *, 8) << 8);
        M2C_FIELD(node, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(node, s32 *, 0) >> 8);
        M2C_FIELD(node, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(node, s32 *, 4) >> 8);
        M2C_FIELD(node, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(node, s32 *, 8) >> 8);
        M2C_FIELD(node, u16 *, 0x30) = (u16) M2C_FIELD(rot, u16 *, 0);
        M2C_FIELD(node, u16 *, 0x32) = (u16) M2C_FIELD(rot, u16 *, 2);
        M2C_FIELD(node, u16 *, 0x34) = (u16) M2C_FIELD(rot, u16 *, 4);
        M2C_FIELD(node, s16 *, 0x3C) = 0;
        M2C_FIELD(node, s8 *, 0x45) = 1;
        M2C_FIELD(node, s32 *, 0x38) = spawnEffect(pos, &sSpawnOffset, 0x14, 0x14, 0, 1, 0x19, 0x19, 0x19, 0xA0, 0x21);
        M2C_FIELD(node, s8 *, 0x54) = 0;
        M2C_FIELD(node, s8 *, 0x55) = 0;
        M2C_FIELD(node, s16 *, 0x50) = 0;
        M2C_FIELD(node, s8 *, 0x44) = 1;
        M2C_FIELD(node, s16 *, 0x46) = 2;
        result = node;
    }
    return result;
}

