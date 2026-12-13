#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

void updateSoundChannelVolume(s16, void *, s16); /* matched callee */
int abs(int);
/* Updates one car's engine sound: steps its engine load within -40..40, then sets the pitch and volume of its engine and secondary sound channels from speed and load. */ void func_80040D04(void *car) {
    s16 temp_a0_3;
    s16 var_v0;
    s32 temp_a0_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2;
    s32 var_v1;
    int engineLoad;
    s32 add_0x1B00;

    engineLoad = (*(s32 *)((s8 *)car + 0x224)) + (((*(s16 *)((s8 *)car + 0x216)) + 4) * (*(s16 *)((s8 *)car + 0x228)) * 3);
    temp_v0 = engineLoad;
    (*(s32 *)((s8 *)car + 0x224)) = temp_v0;
    if (temp_v0 < -0x28) {
        (*(s32 *)((s8 *)car + 0x224)) = -0x28;
        var_v0 = 1;
        goto block_4;
    }
    if ((*(s32 *)((s8 *)car + 0x224)) >= 0x29) {
        (*(s32 *)((s8 *)car + 0x224)) = 0x28;
        var_v0 = -1;
block_4:
        (*(s16 *)((s8 *)car + 0x228)) = var_v0;
    }
#define add_0x1B00 temp_lo
    temp_v0_2 = (*(s32 *)((s8 *)car + 0x84));
    temp_lo = abs(temp_v0_2);
    temp_lo += *(s16 *)((s8 *)car + 0x220);
    add_0x1B00 = (temp_lo * 0x780) / *(s32 *)((s8 *)car + 0x20C) + 0x1B00;
    add_0x1B00 = add_0x1B00 + (*(s32 *)((s8 *)car + 0x224));
    var_a1 = ((*(s32 *)((s8 *)car + 0x1F4)) + 0x2000) / 3;
    var_v1 = add_0x1B00 << 0xC;
    temp_lo = var_v1 / var_a1;
    var_s1 = (*(s16 *)((s8 *)car + 0x222)); var_s1 = var_s1 * ((*(s32 *)((s8 *)car + 0x1F4)));
    var_v1 = var_s1;
    if (var_s1 < 0) {
        var_v1 = var_s1 + 0xFFF;
    }
    temp_v0_3 = (*(s32 *)((s8 *)car + 0x84));
    var_s2 = abs(temp_v0_3);
    temp_a0_2 = (*(s32 *)((s8 *)car + 0x1DC));
    var_s1 = var_v1 >> 0xC;
    loop_goto_1:
    {
 if (var_s2 < (temp_a0_2 / 2)) {
        var_s1 = ((s32) (var_s1 + ((u32) var_v1 >> 0x1F)) >> 1) + ((s32) (var_s1 * var_s2) / temp_a0_2);
    }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    if ((*(s16 *)((s8 *)car + 0x21C)) >= 0) {
        updateSlotFadeOffset((*(s16 *)((s8 *)car + 0x21E)), (s32) (s16) temp_lo);
        updateSoundChannelVolume((*(s16 *)((s8 *)car + 0x21E)), car + 0xD4, (s16) var_s1);
    }
    temp_a0_3 = (*(s16 *)((s8 *)car + 0x234));
    if (temp_a0_3 >= 0) {
        updateSlotFadeOffset(temp_a0_3, (s32) (s16) temp_lo);
        do { do { updateSoundChannelVolume((*(s16 *)((s8 *)car + 0x234)), car + 0xD4, (s16) var_s1); } while (0); } while (0);
    }
}

