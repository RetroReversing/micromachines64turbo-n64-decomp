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

M2C_UNK func_80037B80();                            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800B0240;
extern M2C_UNK D_800B0258;
extern M2C_UNK D_800B0260;
extern M2C_UNK D_800B0278;
extern M2C_UNK D_800B0280;
extern M2C_UNK D_800B2430;
extern s8 D_800B2682;
extern s8 D_800B2683;
extern M2C_UNK func_80037C1C;

void func_80037F24(void) {
    func_80037B80();
    osCreateMesgQueue(&D_800B0240, &D_800B0258, 1);
    osCreateMesgQueue(&D_800B0260, &D_800B0278, 1);
    osCreateThread(&D_800B0280, 8, &func_80037C1C, 0, &D_800B2430, 0xB);
    osStartThread(&D_800B0280);
    D_800B2682 = 0;
    D_800B2683 = 0;
}

