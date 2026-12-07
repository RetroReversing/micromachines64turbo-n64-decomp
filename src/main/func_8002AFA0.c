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

extern M2C_UNK D_400;

/* Appends a fixed set of RDP setup commands (pipe syncs, other-mode and image setup, and a clear) to the display list at *dlPtr, advancing the pointer past each 8-byte command. */ void func_8002AFA0(void **dlPtr) {
    void *cmd5;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;

    cmd1 = *dlPtr;
    *dlPtr = cmd1 + 8;
    M2C_FIELD(cmd1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd1, M2C_UNK **, 4) = NULL;
    cmd2 = *dlPtr;
    *dlPtr = cmd2 + 8;
    M2C_FIELD(cmd2, s32 *, 0) = 0xB7000000;
    M2C_FIELD(cmd2, M2C_UNK **, 4) = (M2C_UNK *)1;
    cmd3 = *dlPtr;
    *dlPtr = cmd3 + 8;
    M2C_FIELD(cmd3, s32 *, 0) = 0xB900031D;
    M2C_FIELD(cmd3, M2C_UNK **, 4) = (M2C_UNK *)0x552078;
    cmd4 = *dlPtr;
    *dlPtr = cmd4 + 8;
    M2C_FIELD(cmd4, s32 *, 0) = 0xFE000000;
    M2C_FIELD(cmd4, M2C_UNK **, 4) = &D_400;
    cmd5 = *dlPtr;
    *dlPtr = cmd5 + 8;
    M2C_FIELD(cmd5, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd5, M2C_UNK **, 4) = NULL;
}

