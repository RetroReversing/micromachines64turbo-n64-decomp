#include "decompdecomp_sync_f80712f42119cd8492c9.h"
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

extern void *gameState;
extern char D_801009D0[];
extern char D_80100A70[];
extern s16 gRacerNameBank;

/* Returns the HUD table value at index: in game modes 4 and 6 it reads the fixed table, otherwise the entry in the current HUD row. */ s32 func_800E8B6C(s32 index) {
    char *__base_D_801009D0;
    u8 mode;
    s32 *entry;
    s32 value;
    s32 hudRow;
    s32 rowOffset;

    if (((mode = M2C_FIELD(gameState, u8 *, 0x70)) == 4) || (mode == 6)) {
        value = *(s32 *)(D_80100A70 + (index * 4));
        goto done;
    }
    hudRow = gRacerNameBank;
    do { __base_D_801009D0 = D_801009D0; } while (0);
    rowOffset = (hudRow * 0x17 + hudRow);
    rowOffset += (s32)__base_D_801009D0;
    entry = (s32 *)((index * 4) + rowOffset);
    value = *entry;
done:
    return value;
}

