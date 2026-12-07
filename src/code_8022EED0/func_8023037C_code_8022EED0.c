#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

s32 func_80034F2C(M2C_UNK, s32, M2C_UNK, void *, s32, s32); /* extern */
s32 func_80035234(M2C_UNK, s32, M2C_UNK, s32);      /* extern */
M2C_UNK copyStringBounded(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK checkPakAndReportResult(s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK encodeTextGlyphs(s32, M2C_UNK *); /* extern */
extern M2C_UNK D_80247ED0;

/* Writes one save slot record: checks the inputs, stores the record's block count (size in 256-byte units) in its header, copies the 64-byte header buffer, then writes the data in 0x200-byte blocks. Returns 0 on success. */
s32 func_8023037C_code_8022EED0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, void *dataBuffer, s32 dataSize, s32 headerId, void *slotRecord) {
    if (arg0 == 0 || dataBuffer == NULL) {
        return 0;
    }
    if (headerId == 0 || slotRecord == NULL) {
        return 0;
    }
    M2C_FIELD(slotRecord, u8 *, 3) = (u8) ((u32) (dataSize + 0x2FF) >> 8);
    encodeTextGlyphs(headerId, &D_80247ED0);
    copyStringBounded(slotRecord + 4, &D_80247ED0, 0x40);
    checkPakAndReportResult(arg0, arg1, arg2);
    if (func_80035234(arg2, arg0, arg1, M2C_FIELD(slotRecord, u8 *, 3) << 8) != 0) {
        return 0;
    }
    if (func_80034F2C(arg2, arg0, arg1, slotRecord, 0, 0x200) == 0) {
        return func_80034F2C(arg2, arg0, arg1, dataBuffer, 0x200, dataSize) == 0;
    }
    return 0;
}
