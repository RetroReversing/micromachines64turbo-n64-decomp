#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#define LOG2(x) ((x) < 3 ? 1 : (x) < 5 ? 2 : (x) < 9 ? 3 : (x) < 17 ? 4 : (x) < 33 ? 5 : (x) < 65 ? 6 : (x) < 129 ? 7 : (x) < 257 ? 8 : (x) < 513 ? 9 : (x) < 1025 ? 10 : 11)
#define MAXZ(v) ((v) > 0 ? (v) : 0)
/* machine draft (m2c) with cached &gfxCursor pointer */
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

s32 osViSetSpecialFeatures(); /* extern */
extern void *gfxCursor;

/* Emits the RDP display-list commands that draw one HUD sprite of width x height at (x, y), setting up its texture and tile state and restoring the default modes afterwards. */ void func_80059EE0(s32 arg0_in, s32 arg1_in, s16 arg2_in, s16 arg3_in, s32 arg4, s32 arg5) {
    s16 arg2; s16 arg3;
  s32 arg1;
  s32 arg0;
  u32 guard_value;
    s16 temp_a3;
    s16 var_v0_2;
    s32 temp_a0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_22;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a0;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_25;
    void *temp_v1_26;
    void *temp_v1_27;
    void *temp_v1_28;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
  u32 guard_value_3;
#define NEXT(t) { void **p = &gfxCursor; void *cmd = *p; *p = (s8 *)cmd + 8; t = cmd; }
  arg0=arg0_in; arg1=arg1_in; arg2=arg2_in; arg3=arg3_in;    NEXT(temp_v1);
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
    NEXT(temp_v1_2);
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = -1;
    NEXT(temp_v1_3);
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x504240;
    NEXT(temp_v1_4);
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x80008000;
    osViSetSpecialFeatures(0x80);
    NEXT(temp_v1_5);
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xBA000602;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x40;
    NEXT(temp_v1_6);
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0;
    NEXT(temp_v1_7);
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xBA000C02;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0;
    NEXT(temp_v1_8);
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0x8000;
    NEXT(temp_v1_9);
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xFCFFFFFF;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0xFFFCF279;
    NEXT(temp_v0);
    (*(s32 *)((s8 *)temp_v0 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0 + 4)) = 0;
    NEXT(temp_v1_10);
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xFD100000;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = arg5;
    NEXT(temp_v1_11);
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0;
    NEXT(temp_v1_12);
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0x07000000;
    NEXT(temp_v1_13);
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0;
    NEXT(temp_v1_14);
    (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0x0703C000;
    NEXT(temp_v0_2);
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0;
    NEXT(temp_v1_15);
    (*(s32 *)((s8 *)temp_v1_15 + 0)) = 0xFD500000;
    (*(s32 *)((s8 *)temp_v1_15 + 4)) = arg4;
    NEXT(temp_v1_16);
    (*(s32 *)((s8 *)temp_v1_16 + 0)) = 0xF5500000;
    var_v0 = 0x07000000 | (LOG2(arg3) << 14) | (LOG2(arg2) << 4);
    (*(s32 *)((s8 *)temp_v1_16 + 4)) = var_v0;
    NEXT(temp_v1_17);
    (*(s32 *)((s8 *)temp_v1_17 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_17 + 4)) = 0;
    NEXT(temp_v1_18);
    (*(s32 *)((s8 *)temp_v1_18 + 0)) = 0xF3000000;
    if ((arg2 / 16) > 0) {
        var_v0_2 = arg2;
        var_v1_2 = (var_v0_2 / 0x10) + 0x7FF;
    } else {
        var_v1_2 = 0x800;
    }
    var_a0 = ((s32) ((arg2 * arg3) + 3) >> 2) - 1;
    if (var_a0 >= 0x800) {
        var_a0 = 0x7FF;
    }
    var_a0 = ((var_a0 & 0xFFF) << 0xC) | 0x07000000;
    if ((arg2 / 16) > 0) {
        var_v0_3 = (var_v1_2 / (s32) (arg2 / 16)) & 0xFFF;
        (*(s32 *)((s8 *)temp_v1_18 + 4)) = (var_a0 | var_v0_3);
    } else {
        var_v0_3 = var_v1_2 & 0xFFF;
        (*(s32 *)((s8 *)temp_v1_18 + 4)) = (var_a0 | var_v0_3);
    }
    NEXT(temp_v1_19);
    (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_19 + 4)) = 0;
    { void **p = &gfxCursor;
      void *tmp = *p;
      *p = (s8 *)tmp + 8;
      temp_v1_20 = tmp; }
    (*(s32 *)((s8 *)temp_v1_20 + 0)) = (s32) (((((s32) (((s32) (arg2 << 0x10) >> 0x11) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
    var_v0_4 = (LOG2(arg3) << 14) | (LOG2(arg2) << 4);
    (*(s32 *)((s8 *)temp_v1_20 + 4)) = var_v0_4;
    NEXT(temp_a0);
    (*(s32 *)((s8 *)temp_a0 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_a0 + 4)) = ((((arg2 - 1) << 2) & 0xFFF) << 12) | (((arg3 - 1) << 2) & 0xFFF);
    NEXT(temp_a2);
    (*(s32 *)((s8 *)temp_a2 + 0)) = 0xE4000000 | ((MAXZ((s16)((arg0 + arg2) << 2)) & 0xFFF) << 12) | (MAXZ((s16)((arg1 + arg3) << 2)) & 0xFFF);
    temp_a3 = arg0 * 4;
    (*(s32 *)((s8 *)temp_a2 + 4)) = (s32) ((((arg0 * 4) & ((s32) ~temp_a3 >> 0x1F) & 0xFFF) << 0xC) | ((arg1 * 4) & ((s32) ~(s16) (arg1 * 4) >> 0x1F) & 0xFFF));
    { void **p = &gfxCursor;
      void *tmp = *p;
      *p = (s8 *)tmp + 8;
      temp_v1_21 = tmp; }
    (*(s32 *)((s8 *)temp_v1_21 + 0)) = 0xB4000000;
    if (temp_a3 < 0) {
        temp_a0_2 = temp_a3 * 8;
        var_a0_2 = -( -(temp_a0_2 < 1) & temp_a0_2 );
        var_a0_2 = (u32)var_a0_2 << 16;
    } else {
        var_a0_2 = 0;
    }
    (*(s32 *)((s8 *)temp_v1_21 + 4)) = var_a0_2;
    if ((s16) arg1 < 0) {
        temp_v1_22 = (s32) (arg1 << 0x12) >> 0xD;
        (*(s32 *)((s8 *)temp_v1_21 + 4)) = (s32) ((-(-(temp_v1_22 < 1) & temp_v1_22) & 0xFFFF) | var_a0_2);
    }
    NEXT(temp_v1_23);
    (*(s32 *)((s8 *)temp_v1_23 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v1_23 + 4)) = 0x04000400;
    NEXT(temp_v1_24);
    (*(s32 *)((s8 *)temp_v1_24 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_24 + 4)) = 0;
    NEXT(temp_v1_25);
    (*(s32 *)((s8 *)temp_v1_25 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_25 + 4)) = 0x80000;
    osViSetSpecialFeatures(0x40);
    NEXT(temp_v1_26);
    (*(s32 *)((s8 *)temp_v1_26 + 0)) = 0xBA000602;
    (*(s32 *)((s8 *)temp_v1_26 + 4)) = 0;
    NEXT(temp_v1_27);
    (*(s32 *)((s8 *)temp_v1_27 + 0)) = 0xBA000C02;
    (*(s32 *)((s8 *)temp_v1_27 + 4)) = 0x2000;
    NEXT(temp_v1_28);
    (*(s32 *)((s8 *)temp_v1_28 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_28 + 4)) = 0;
}

