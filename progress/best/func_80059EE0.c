/* machine draft (m2c) with cached &D_800AD1E4 pointer */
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
extern void *D_800AD1E4;

void func_80059EE0(s32 arg0_in, s32 arg1_in, s16 arg2, s32 arg3, s32 arg4, s32 arg5) {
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
  void **dlp = &D_800AD1E4;
#define NEXT(t) t = *dlp; *dlp = (void *)((s8 *)t + 8)
  arg1 = arg1_in;
  arg0 = arg0_in;    NEXT(temp_v1);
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
    if (arg3 < 3) {
s32 __repair_branch_var_v1_0;

        __repair_branch_var_v1_0 = 0x07004000;
    } else if (arg3 < 5) {
s32 __repair_branch_var_v1_1;

        __repair_branch_var_v1_1 = 0x07008000;
    } else if (arg3 < 9) {
s32 __repair_branch_var_v1_2;

        __repair_branch_var_v1_2 = 0x0700C000;
    } else if (arg3 < 0x11) {
s32 __repair_branch_var_v1_3;

        __repair_branch_var_v1_3 = 0x07010000;
    } else if (arg3 < 0x21) {
s32 __repair_branch_var_v1_4;

        __repair_branch_var_v1_4 = 0x07014000;
    } else if (arg3 < 0x41) {
s32 __repair_branch_var_v1_5;

        __repair_branch_var_v1_5 = 0x07018000;
    } else guard_value = (arg3 < 0x81);
    var_v1 = 0x0701C000;
    if (guard_value) {
    } else {
        var_v1 = 0x07020000;
        if (arg3 >= 0x101) {
            if (arg3 < 0x201) { var_v1 = 0x07024000; } else { var_v1 = (-(arg3 >= 0x401) & 0x0702C000) | 0x07028000; }
        }
    }
    var_v0 = var_v1 | 0x10;
    if (arg2 >= 3) {
        var_v0 = var_v1 | 0x20;
        if (arg2 >= 5) {
            var_v0 = var_v1 | 0x30;
            if (arg2 >= 9) {
                var_v0 = var_v1 | 0x40;
                if (arg2 >= 0x11) {
                    var_v0 = var_v1 | 0x50;
                    if (arg2 >= 0x21) {
                        var_v0 = var_v1 | 0x60;
                        if (arg2 >= 0x41) {
                            var_v0 = var_v1 | 0x70;
                            if (arg2 >= 0x81) {
                                var_v0 = var_v1 | 0x80;
                                if (arg2 >= 0x101) {
                                    var_v0 = var_v1 | 0x90;
                                    if (arg2 >= 0x201) {
                                        var_v0 = var_v1 | 0xA0;
                                        if (arg2 >= 0x401) {
                                            var_v0 = var_v1 | 0xB0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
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
    if ((arg2 / 16) > 0) {
        var_v0_3 = (var_v1_2 / (s32) (arg2 / 16)) & 0xFFF;
    } else {
        var_v0_3 = var_v1_2 & 0xFFF;
    }
    (*(s32 *)((s8 *)temp_v1_18 + 4)) = (s32) (((var_a0 & 0xFFF) << 0xC) | 0x07000000 | var_v0_3);
    NEXT(temp_v1_19);
    (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_19 + 4)) = 0;
    NEXT(temp_v1_20);
    (*(s32 *)((s8 *)temp_v1_20 + 0)) = (s32) (((((s32) (((s32) (arg2 << 0x10) >> 0x11) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
    guard_value = (arg3 < 3);
    var_v1_3 = 0x4000;
    if (guard_value) {
    } else if (arg3 < 5) {
        var_v1_3 = 0x8000;
    } else if (arg3 < 9) {
        var_v1_3 = 0xC000;
    } else if (arg3 < 0x11) {
        var_v1_3 = 0x10000;
    } else if (arg3 < 0x21) {
        var_v1_3 = 0x14000;
    } else if (arg3 < 0x41) {
        var_v1_3 = 0x18000;
    } else guard_value_3 = (arg3 < 0x81);
    var_v1_3 = 0x1C000;
    if (guard_value_3) {
    } else if (arg3 < 0x101) {
        var_v1_3 = 0x20000;
    } else if (arg3 < 0x201) {
        var_v1_3 = 0x24000;
    } else {
        var_v1_3 = (-(arg3 >= 0x401) & 0x2C000) | 0x28000;
    }
    var_v0_4 = var_v1_3 | 0x10;
    if (arg2 >= 3) {
        var_v0_4 = var_v1_3 | 0x20;
        if (arg2 >= 5) {
            var_v0_4 = var_v1_3 | 0x30;
            if (arg2 >= 9) {
                var_v0_4 = var_v1_3 | 0x40;
                if (arg2 >= 0x11) {
                    var_v0_4 = var_v1_3 | 0x50;
                    if (arg2 >= 0x21) {
                        var_v0_4 = var_v1_3 | 0x60;
                        if (arg2 >= 0x41) {
                            var_v0_4 = var_v1_3 | 0x70;
                            if (arg2 >= 0x81) {
                                var_v0_4 = var_v1_3 | 0x80;
                                if (arg2 >= 0x101) {
                                    var_v0_4 = var_v1_3 | 0x90;
                                    if (arg2 >= 0x201) {
                                        var_v0_4 = var_v1_3 | 0xA0;
                                        if (arg2 >= 0x401) {
                                            var_v0_4 = var_v1_3 | 0xB0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    (*(s32 *)((s8 *)temp_v1_20 + 4)) = var_v0_4;
    NEXT(temp_a0);
    (*(s32 *)((s8 *)temp_a0 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_a0 + 4)) = (s32) ((((((s32) (arg2 << 0x10) >> 0xE) - 4) & 0xFFF) << 0xC) | ((((s32) (arg3 << 0x10) >> 0xE) - 4) & 0xFFF));
    NEXT(temp_a2);
    arg4 = arg0 + arg2;
    temp_v0_4 = arg1 + arg3;
    (*(s32 *)((s8 *)temp_a2 + 0)) = (s32) ((((arg4 * 4) & ((s32) ~(s16) (arg4 * 4) >> 0x1F) & 0xFFF) << 0xC) | (((temp_v0_4 * 4) & ((s32) ~(s16) (temp_v0_4 * 4) >> 0x1F) & 0xFFF) | 0xE4000000));
    temp_a3 = arg0 * 4;
    (*(s32 *)((s8 *)temp_a2 + 4)) = (s32) ((((arg0 * 4) & ((s32) ~temp_a3 >> 0x1F) & 0xFFF) << 0xC) | ((arg1 * 4) & ((s32) ~(s16) (arg1 * 4) >> 0x1F) & 0xFFF));
    NEXT(temp_v1_21);
    (*(s32 *)((s8 *)temp_v1_21 + 0)) = 0xB4000000;
    if (temp_a3 < 0) {
        temp_a0_2 = temp_a3 * 8;
        var_a0_2 = (-(temp_a0_2 < 1) & temp_a0_2) * -0x10000;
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
    osViSetSpecialFeatures(0x40, temp_v1_21, temp_a2);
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
