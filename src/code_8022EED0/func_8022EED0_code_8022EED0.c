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

M2C_UNK initCameraState(M2C_UNK *);                   /* extern */
M2C_UNK initCameraChannels(M2C_UNK *, s16, s16, s16);    /* extern */
M2C_UNK copyRecordTable();              /* extern */
M2C_UNK getAiRacerSlotsPtr();              /* extern */
extern M2C_UNK cameraState;
extern M2C_UNK D_80125298;
extern M2C_UNK D_80244042;

/* Resets camera state and the record table, sets up the camera channels from the first source record, and stores three fixed values in the D_80125298 block. */ /* Resets the camera state and record table, then sets up camera channels from the first source record and clears the D_80125298 block. */ void func_8022EED0_code_8022EED0(void) {
    getAiRacerSlotsPtr();
    copyRecordTable();
    initCameraState(&cameraState);
    initCameraChannels(&cameraState, M2C_FIELD(&D_80244042, s16 *, 0), M2C_FIELD(&D_80244042, s16 *, 2), M2C_FIELD(&D_80244042, s16 *, -2));
    M2C_FIELD(&D_80125298, s32 *, 0) = 0x30;
    M2C_FIELD(&D_80125298, s32 *, 4) = 0;
    M2C_FIELD(&D_80125298, s32 *, 8) = 0x2F0;
}

