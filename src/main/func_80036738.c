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

M2C_UNK setTextDrawParams(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK setPrimColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK addFormattedTextEntry(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK gControllerPakWarningLine1;
extern M2C_UNK gControllerPakWarningLine2;

/* Draws the two-line "game data will not be saved" controller pak warning text. */ void func_80036738(void) {
    volatile u64 scratch;
    setTextDrawParams(1, 0, 0, 0, 0, 1, 0);
    setPrimColor(0x40, 0xAA, 0x19, 0xFF);
    addFormattedTextEntry(&gControllerPakWarningLine1, 0x62, 0x46, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(&gControllerPakWarningLine2, 0x69, 0x55, 0, 0, 0, 0, 0, 0, 0);
}

