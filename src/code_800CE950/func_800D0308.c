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

M2C_UNK releaseScriptSlot(s32);                         /* extern */
M2C_UNK assignStartGridSlot(s32);                         /* extern */
M2C_UNK resetRacerRespawn();                            /* extern */
extern s32 gRacerCount;
extern s32 gActiveRacerCount;
extern s8 cameraLeashEnabled;

/* Retires a racer: resets its respawn, puts it back on the start grid unless only two racers remain, releases its script slot and clears the camera leash. */
/* Retires a racer: resets its respawn, returns it to the start grid unless only two racers remain, releases its script slot, decrements the active racer count and enables the camera leash. */ void func_800D0308(s32 racerIndex) {
    resetRacerRespawn();
    if (gRacerCount != 2) {
        assignStartGridSlot(racerIndex);
    }
    releaseScriptSlot(racerIndex);
    gActiveRacerCount -= 1;
    cameraLeashEnabled = 1;
}
