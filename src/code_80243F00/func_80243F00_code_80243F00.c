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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK copyString(s32, M2C_UNK *);              /* extern */
s32 findPakEntry(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */

/* Looks up a pak entry and, if found, copies its name field (at offset 0x44 of the entry buffer) into name; returns 1 on success. */ s32 func_80243F00_code_80243F00(s32 name, M2C_UNK entryId, M2C_UNK slotIndex, M2C_UNK pakIndex) {
    u8 entryBuf[512];

    if (!(!(findPakEntry(entryId, slotIndex, pakIndex, 0, 0, (M2C_UNK *)entryBuf) & 0xFF)))
    {
    copyString(name, (M2C_UNK *)(entryBuf + 0x44));
    return 1;
    }
    return 0;
}

