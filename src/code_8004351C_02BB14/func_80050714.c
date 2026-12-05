#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

s32 func_800494A0(s32);
s32 func_80049530(s32);
void func_800509BC(void);
extern u8 D_80095D08[];
extern s16 D_800B8420;
extern s32 D_800B8430;
extern u16 D_800B844A;
extern s32 D_800B84C8;
extern struct { u16 value; } D_800B84CA;
extern s16 D_800B84E2;
extern s32 D_800B84F0;
extern s16 D_800B8520;
extern s16 D_800B8526;
extern u16 D_800B8528;
extern s16 D_800B853A;
extern s16 D_800B853C;
extern s16 D_800B8548;

void func_80050714(void) {
    s32 __repair_phase_temp_v1;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_v0_raw;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s16 temp_s0;
    s32 temp_s0_2;
    s32 temp_a1_2;
    s16 var_a0;

    temp_s0 = func_80049530(D_800B844A) >> 4;
    var_v0_raw = func_800494A0(D_800B844A);
    (void)&temp_a2;
    temp_a2 = (*(s32 *)((s8 *)&D_800B84F0 + 0)) - (*(s32 *)((s8 *)&D_800B8430 + 0));
    (void)&temp_a1;
    temp_a1 = (*(s32 *)((s8 *)&D_800B84F0 + 4)) - (*(s32 *)((s8 *)&D_800B8430 + 4));
    temp_a0 = (((s32) (temp_a2 * temp_s0) >> 8) + (*(s32 *)((s8 *)&D_800B8430 + 0))) - ((s32) ((((s32) (var_v0_raw << 0xC) >> 0x10)) * temp_a1) >> 8);
    (*(s32 *)((s8 *)&D_800B84F0 + 0)) = temp_a0;
    (*(s32 *)((s8 *)&D_800B84F0 + 4)) = (s32) (((s32) ((((s32) (var_v0_raw << 0xC) >> 0x10)) * temp_a2) >> 8) + (*(s32 *)((s8 *)&D_800B8430 + 4)) + ((s32) (temp_s0 * temp_a1) >> 8));
    (*(s32 *)((s8 *)&D_800B84F0 + (-8))) = (s32) (*(s32 *)((s8 *)&D_800B8430 + 0));
    (*(s32 *)((s8 *)&D_800B84F0 + (-4))) = (s32) (*(s32 *)((s8 *)&D_800B8430 + 4));
    func_800509BC();
    if (D_800B8520 != 0) {
        var_a0_2 = D_800B8528 ^ 0xF800;
    } else {
        var_a0_2 = D_800B8528;
    }
    var_a0 = (s16)var_a0_2;
    (*(u16 *)((s8 *)&D_800B84C8 + 0)) = (u16) ((s32) (D_800B8526 * func_80049530(var_a0)) >> 0xC);
    (*(s16 *)((s8 *)&D_800B84C8 + 2)) = (s16) ((s32) (D_800B8526 * func_800494A0(var_a0)) >> 0xC);
    temp_s0_2 = (s32) (D_800B8420 * *(s16 *)(D_80095D08 + (D_800B84E2 * 2))) >> 8;
    { s32 first_input = D_800B8528;
    var_a0_2 = ({
      s32 phase = ({ first_input & 0x7FF; });
      s32 dest; do { dest = phase; } while(0);
      if ((s16)phase != 0x400) {
        if (!(first_input & 0x400)) goto first_pos;
        dest = ({ s32 n = -phase; n; }) & 0x3FF;
        goto first_done;
first_pos:    dest &= 0x3FF;
      }
first_done: dest;
    });
    }
    if (D_800B8548 != 0) {
      s16 var_v0_1;
        var_v0_1 = func_800494A0((s16) var_a0_2);
      D_800B853A = var_v0_1;
    } else {
      s16 var_v0_2_;
        var_v0_2_ = -func_800494A0((s16) var_a0_2);
      D_800B853A = var_v0_2_;
    }
    (*(u16 *)((s8 *)&D_800B84C8 + 0)) = (u16) ((*(u16 *)((s8 *)&D_800B84C8 + 0)) + ((s32) (D_800B853A * temp_s0_2) >> 0xC));
    do { temp_a1_2 = D_800B8528 - 0x400; } while (0);
    var_a0_3 = ({
      s32 phase = ({ temp_a1_2 & 0x7FF; });
      s32 dest; do { dest = phase; } while(0);
      if ((s16)phase != 0x400) {
        if (!(temp_a1_2 & 0x400)) goto pos;
        dest = ({ s32 n = -phase; n; }) & 0x3FF;
        goto done;
pos:    dest &= 0x3FF;
      }
done: dest;
    });
    if ((D_800B8528 & 0x400) != (D_800B8548 << 0xA)) {
        s16 var_v0_2_a1;
        var_v0_2_a1 = -func_800494A0((s16) var_a0_3);
        D_800B853C = var_v0_2_a1;
    } else {
        s16 var_v0_2_a2;
        var_v0_2_a2 = func_800494A0((s16) var_a0_3);
        D_800B853C = var_v0_2_a2;
    }
    D_800B84CA.value += (s32) (D_800B853C * temp_s0_2) >> 0xC;
}

