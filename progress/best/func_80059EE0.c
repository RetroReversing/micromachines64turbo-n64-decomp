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

void func_80059EE0(s32 arg0_in, s32 arg1_in, s16 arg2_in, s16 arg3_in, s32 arg4, s32 arg5) {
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
  void **dlp;
#define NEXT(t) { void **p = &D_800AD1E4; void *cmd = *p; *p = (s8 *)cmd + 8; t = cmd; }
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
    {
        s32 depth = arg3;
        var_v1 = depth < 3 ? 0x07004000 : depth < 5 ? 0x07008000 : depth < 9 ? 0x0700C000 :
            depth < 0x11 ? 0x07010000 : depth < 0x21 ? 0x07014000 : depth < 0x41 ? 0x07018000 :
            depth < 0x81 ? 0x0701C000 : depth < 0x101 ? 0x07020000 : depth < 0x201 ? 0x07024000 :
            ({ s32 suffix = -(depth >= 0x401) & 0x0702C000; suffix | 0x07028000; });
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
    dlp = &D_800AD1E4;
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
        dlp = &D_800AD1E4;
    } else {
        var_v0_3 = var_v1_2 & 0xFFF;
        (*(s32 *)((s8 *)temp_v1_18 + 4)) = (var_a0 | var_v0_3);
        dlp = &D_800AD1E4;
    }
    NEXT(temp_v1_19);
    (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_19 + 4)) = 0;
    { void **p = &D_800AD1E4;
      void *tmp = *p;
      *p = (s8 *)tmp + 8;
      temp_v1_20 = tmp; }
    (*(s32 *)((s8 *)temp_v1_20 + 0)) = (s32) (((((s32) (((s32) (arg2 << 0x10) >> 0x11) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
    {
        s32 height = (s16)arg3;
        var_v1_3 = height < 3 ? 0x4000 : height < 5 ? 0x8000 : height < 9 ? 0xC000 :
            height < 0x11 ? 0x10000 : height < 0x21 ? 0x14000 : height < 0x41 ? 0x18000 :
            height < 0x81 ? 0x1C000 : height < 0x101 ? 0x20000 : height < 0x201 ? 0x24000 :
            ({ s32 suffix = -(height >= 0x401) & 0x2C000; suffix | 0x28000; });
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
    dlp = &D_800AD1E4;
    NEXT(temp_a0);
    (*(s32 *)((s8 *)temp_a0 + 0)) = 0xF2000000;
    { u32 w = (((((s32)((u32)arg2 << 16) >> 14) - 4) & 0xFFF) << 12);
      u32 h = ((((s32)((u32)arg3 << 16) >> 14) - 4) & 0xFFF);
      (*(s32 *)((s8 *)temp_a0 + 4)) = w | h; }
    NEXT(temp_a2);
    { u32 endX = (u32)arg0 + (s32)arg2;
      u32 x = (((endX * 4) & ((s32) ~(s16) (endX * 4) >> 31) & 0xFFF) << 12);
      u32 endY = (u32)arg1 + (u16)arg3;
      u32 y = ((endY * 4) & ((s32) ~(s16) (endY * 4) >> 31) & 0xFFF) | 0xE4000000;
      (*(s32 *)((s8 *)temp_a2 + 0)) = x | y; }
    temp_a3 = arg0 * 4;
    (*(s32 *)((s8 *)temp_a2 + 4)) = (s32) ((((arg0 * 4) & ((s32) ~temp_a3 >> 0x1F) & 0xFFF) << 0xC) | ((arg1 * 4) & ((s32) ~(s16) (arg1 * 4) >> 0x1F) & 0xFFF));
    { void **p = &D_800AD1E4;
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
