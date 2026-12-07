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

M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK loadCarClassParams(void *);                      /* extern */
M2C_UNK respawnCarOnTrack(void *, M2C_UNK);             /* extern */

/* Advances a car's respawn/off-track state: plays the respawn cue and respawns the car after 120 frames, and resets the countdown for the next phase. */ void func_8003B854(void *car) {
    s16 stateId;
    s32 nextTimer;
    u16 respawnTimer;
    s32 carType;

    M2C_FIELD(car, s8 *, 0x131) = 0;
    M2C_FIELD(car, s32 *, 0x1E8) = (s32) M2C_FIELD(car, s32 *, 0x208);
    M2C_FIELD(car, u16 *, 0x146) = (u16) M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0x110), u16 *, 4);
    if (M2C_FIELD(car, s32 *, 0x1CC) == 6) {
        carType = M2C_FIELD(car, u16 *, 0x11C);
        if (((u32) (carType - 5) < 2U) || ((((s16) carType == 0x11) | ((s16) carType == 0xA)) != 0)) {
            loadCarClassParams(car);
            M2C_FIELD(car, s8 *, 0x131) = 1;
            M2C_FIELD(car, u16 *, 0xA6) = 0U;
            return;
        }
        if (M2C_FIELD(car, u8 *, 0x9D) == 0) {
            respawnCarOnTrack(car, 1);
        }
    } else {
        stateId = (s16) M2C_FIELD(car, u16 *, 0x11C);
        if ((stateId != 6) & (stateId != 0xA)) {
            if (M2C_FIELD(car, u16 *, 0x162) != 0x1A) {
                loadCarClassParams(car);
                M2C_FIELD(car, s8 *, 0x131) = 1;
            }
        } else {
            respawnTimer = M2C_FIELD(car, u16 *, 0xA6) + 1;
            M2C_FIELD(car, u16 *, 0xA6) = respawnTimer;
            if ((s16) respawnTimer == 0x78) {
                playSfxAtPosition(0x28, 0, 0x80, car + 0xD4);
                respawnCarOnTrack(car, 2);
            }
            if (M2C_FIELD(car, s32 *, 0x1CC) == 5) {
                M2C_FIELD(car, s32 *, 0x200) = 0;
                M2C_FIELD(car, s32 *, 0x204) = (s32) (M2C_FIELD(car, s32 *, 0x204) / 10);
                nextTimer = 0xA;
            } else {
                M2C_FIELD(car, s32 *, 0x200) = 0x15F90;
                M2C_FIELD(car, s32 *, 0x204) = 0xFA;
                nextTimer = 0x3C;
            }
            M2C_FIELD(car, s32 *, 0x1E8) = nextTimer;
        }
    }
}

