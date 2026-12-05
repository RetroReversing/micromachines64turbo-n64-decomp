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

M2C_UNK func_8003388C();                            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800AD460;
extern M2C_UNK D_800AD478;
extern M2C_UNK D_800AD480;
extern M2C_UNK D_800AF630;
extern M2C_UNK D_800AF670;
extern M2C_UNK D_800AF688;
extern M2C_UNK controllerPakWorkerThread;

void func_800337E0(void) {
    func_8003388C();
    osCreateMesgQueue(&D_800AD460, &D_800AD478, 1);
    osCreateMesgQueue(&D_800AF670, &D_800AF688, 1);
    osCreateThread(&D_800AD480, 8, &controllerPakWorkerThread, 0, &D_800AF630, 0xB);
    osStartThread(&D_800AD480);
}

