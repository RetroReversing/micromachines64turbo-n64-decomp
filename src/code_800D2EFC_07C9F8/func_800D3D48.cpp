#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

M2C_UNK updateSlotFadeOffset(s16, s16);                    /* extern */
M2C_UNK updateSoundChannelVolume(s16, M2C_UNK, s16);           /* extern */
s32 randomRoll32000();                                /* extern */
M2C_UNK releaseKey17Object();                            /* extern */
extern s32 D_80125298;

/* Per-frame update for a looping sound object: when its countdown (+0x14) runs out, it picks
 * new random pitch, pitch step, volume step and volume limit, then ramps the volume and pitch
 * of its sound channel (+0x02) every frame. */
void func_800D3D48(void *soundObj) {
    s16 temp_v0_2;
    s16 temp_v0_4;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s1;

    do { temp_s1 = soundObj + 0xC;
    if (M2C_FIELD(soundObj, s16 *, 0x14) <= 0) {
        temp_v0 = randomRoll32000();
        var_v0 = temp_v0 - 0x4000;
        if (var_v0 < 0) {
            var_v0 = temp_v0 - 0x3FE1;
        }
        M2C_FIELD(temp_s1, s16 *, 4) = (s16) ((var_v0 >> 5) + 0x1C00);
        M2C_FIELD(temp_s1, s16 *, 0xA) = (s16) ((randomRoll32000() / 500) + 0x32);
        temp_v0_2 = (randomRoll32000() / 4) + 0x3E8;
        M2C_FIELD(temp_s1, s16 *, 0xC) = temp_v0_2;
        temp_s0 = (s32) ((s32) (temp_v0_2 << 0x10) >> 0xF) / (s16) M2C_FIELD(temp_s1, s16 *, 0xA);
        temp_v0_3 = randomRoll32000();
        var_v0_2 = temp_v0_3 - 0x4000;
        if (var_v0_2 < 0) {
            var_v0_2 = temp_v0_3 - 0x3FF1;
        }
        M2C_FIELD(temp_s1, u16 *, 6) = (u16) ((s32) (var_v0_2 >> 4) / temp_s0);
        M2C_FIELD(temp_s1, s16 *, 8) = 0;
    } } while (0);
    updateSoundChannelVolume(M2C_FIELD(temp_s1, s16 *, 2), 0, M2C_FIELD(temp_s1, s16 *, 8));
    updateSlotFadeOffset(M2C_FIELD(temp_s1, s16 *, 2), M2C_FIELD(temp_s1, s16 *, 4));
    temp_v0_4 = (u16) M2C_FIELD(temp_s1, s16 *, 8) + (u16) M2C_FIELD(temp_s1, s16 *, 0xA);
    M2C_FIELD(temp_s1, s16 *, 8) = temp_v0_4;
    if (temp_v0_4 > M2C_FIELD(temp_s1, s16 *, 0xC)) {
        M2C_FIELD(temp_s1, s16 *, 0xA) = (s16) -(s16) (u16) M2C_FIELD(temp_s1, s16 *, 0xA);
    }
    M2C_FIELD(temp_s1, s16 *, 4) = (s16) ((u16) M2C_FIELD(temp_s1, s16 *, 4) + M2C_FIELD(temp_s1, u16 *, 6));
    if (D_80125298 < 0x2EE0) {
        releaseKey17Object();
    }
}

