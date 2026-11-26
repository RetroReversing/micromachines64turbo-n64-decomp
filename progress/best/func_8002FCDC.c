/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern int D_80125340;
extern int D_80125344;
extern int D_80125348;
s32 func_8002F9D0();
s32 func_80030A10();
s32 func_80030D1C();
s16 func_80030ED8();
s8 func_80031C14();
s32 func_80087950();
s32 func_80087C70();
s32 func_80087E34(s32, f32);                    /* extern */
extern f32 D_80025DE0;
extern f32 D_80025DE4;
extern f64 D_80025DE8;
extern f32 D_80025DF0;
extern f64 D_80025DF8;
extern f32 D_80025E00;
extern f32 D_80025E04;
extern char D_800933C8[];
extern u8 D_80093440;
extern char D_80093446[];
extern char D_80093448[];
extern s16 D_800936D8;
extern u16 D_800936DC;
extern u16 D_800936DE;
extern char D_80093710[];
extern s16 D_80093756;
extern char D_80093958[];
extern char D_800AD220[];
extern char D_800AD240[];
extern char D_800AD2A0[];
extern char D_800AD2D0[];
extern u8 D_800B2D94;
extern char D_801D20D0[];

void func_8002FCDC(s16 arg0, s32 arg1, s16 arg2, void *arg3) {
    s32 saved_reg_fp;
    f32 var_a1_2;
    f32 var_fs0;
    s16 temp_s7;
    s16 temp_v1;
    s16 var_a0_2;
    
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2_2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_s3;
    u16 var_s2;
    u16 var_s3;
    u32 temp_s5;

    var_fs0 = 0.0f;
    temp_s7 = arg2;
    if (func_80087950(3) < 0x18) {
        if (D_80093440 != 0) {
            var_fs0 = D_80025DE0;
            if (arg0 < 0x32) {
                if ((D_800B2D94 == 2) && ((u32) ((arg0 - 0x18) & 0xFFFF) < 6U)) {
                    var_s3 = D_800936DE;
                    func_80030D1C(2);
                    var_s2 = *(u16 *)(D_80093958 + (arg0 * 2));
                    var_v0 = var_s2 << 0x10;
                } else {
                    var_s3 = D_800936DC;
                    func_80030D1C(1);
                    var_s2 = *(u16 *)(D_80093710 + ((s32) (arg0 << 0x10) >> 0xF));
                    var_v0 = var_s2 << 0x10;
                }
            } else {
                if (arg0 == 0x64) {
                    var_s3 = D_800936DC;
                    func_80030D1C(1);
                    var_s2 = 3;
                } else if (arg0 == 0x65) {
                    var_s3 = D_800936DC;
                    func_80030D1C(1);
                    var_s2 = 4;
                } else {
                    var_s3 = D_800936DE;
                    func_80030D1C(2);
                    var_s2 = func_80030ED8(arg0);
                }
                var_v0 = var_s2 << 0x10;
            }
            if ((var_v0 >> 0x10) != -1) {
                goto block_14;
            }
        } else {
block_14:
            if (temp_s7 >= 0x80) {
                temp_s7 = 0x7F;
            }
            var_a0 = temp_s7 * *(s16 *)(D_80093448 + (arg0 * 6));
            if (var_a0 < 0) {
                var_a0 += 0x7F;
            }
            do { do { temp_s5 = (u32) var_a0 >> 7; } while (0); } while (0);
            temp_s7 = *(u16 *)(D_80093446 + (arg0 * 6)) + arg1;
            if (arg3 == NULL) {
                do { var_v1 = 0; } while (0);
            } else {
                do { var_v1 = func_80030A10((s32) (M2C_FIELD(arg3, s32 *, 0) + D_80125340) >> 6, (s32) (M2C_FIELD(arg3, s32 *, 4) + D_80125344) >> 6, (s32) (M2C_FIELD(arg3, s32 *, 8) + D_80125348) >> 6); } while (0);
            }
            var_s1 = (s32) ((s16) temp_s5 * 0x15E) / (s32) (var_v1 + 1);
            if ((s16) temp_s5 < var_s1) {
                var_s1 = (s32) (s16) temp_s5;
            }
            if (var_s1 >= 2) {
                var_a0_2 = D_800936D8;
                if (*(D_800AD220 + D_800936D8) != 0) {
var_v1_2 = var_a0_2 << 0x10;
loop_26:
                    temp_v1 = ((var_v1_2 >> 0x10) + 1) % 24;
                    var_a0_2 = temp_v1;
                    if (temp_v1 != D_800936D8) {
                        var_v1_2 = var_a0_2 << 0x10;
                        if (*(D_800AD220 + temp_v1) == 0) {
                            goto block_28;
                        }
                        goto loop_26;
                    }
                } else {
block_28:
                    D_800936D8 = var_a0_2;
                    if (D_80093440 != 0) {
                        var_s2_2 = func_8002F9D0(*(s32 *)(D_800933C8 + ((s16) var_s3 * 4)), (s16) var_s2);
                          if ((s16) var_s3 == (s16) D_800936DC) {
                              if (arg0 == 0x27) {
                                  var_a1 = (s32) ((f64) ((f32) var_s1 * D_80025DE4) * D_80025DE8);
                                  var_a0_3 = var_s2_2;
                              } else {
                                  var_a0_3 = var_s2_2;
                                  if (arg0 == 0x31) {
                                      var_a1 = (s32) ((f64) ((f32) var_s1 * D_80025DF0) * D_80025DF8);
                                  } else {
                                      goto block_37;
                                  }
                              }
                          } else {
                              goto block_37;
                          }
                          func_80087C70(var_a0_3, var_a1);
                          var_a0_4 = var_s2_2;
                          var_a1_2 = (f32) (temp_s7 - *(u16 *)(D_80093446 + (arg0 * 6))) + var_fs0;
                        func_80087E34(var_a0_4, var_a1_2);
                    } else {
                        if (arg0 == 0x3E) {
                            temp_s3 = D_800936DC;
                            func_80030D1C(1);
                            temp_v0 = func_8002F9D0(*(s32 *)(D_800933C8 + ((s32) (temp_s3 << 0x10) >> 0xE)), D_80093756);
                            func_80087C70(temp_v0, (s32) ((f32) var_s1 * D_80025E00));
                            var_a1_2 = 5.0f;
                            var_a0_4 = temp_v0;
                          func_80087E34(var_a0_4, var_a1_2);
                        } else {
                            var_s2_2 = func_8002F9D0(D_801D20D0, (s16) func_80031C14(arg0 & 0xFF));
block_37:
                            var_a1 = (s32) ((f32) var_s1 * D_80025E04);
                            var_a0_3 = var_s2_2;
                            func_80087C70(var_a0_3, var_a1);
                            var_a0_4 = var_s2_2;
                            var_a1_2 = (f32) (temp_s7 - *(u16 *)(D_80093446 + (arg0 * 6))) + var_fs0;
                          func_80087E34(var_a0_4, var_a1_2);
                        }
                    }
                    *(D_800AD220 + D_800936D8) = 0;
                    temp_v0_2 = D_800936D8 * 2;
                    *(s16 *)(D_800AD240 + temp_v0_2) = saved_reg_fp;
                    *(s16 *)(D_800AD2A0 + temp_v0_2) = temp_s7;
                    *(s16 *)(D_800AD2D0 + temp_v0_2) = 0;
                    D_800936D8 = (D_800936D8 + 1) % 24;
                }
            }
        }
    }
}
