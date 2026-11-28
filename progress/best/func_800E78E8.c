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

s32 func_800E775C(void *, s32, u8, s32);        /* extern */
void *func_800E7858(void *, s16, s32, s32);      /* extern */
extern f64 D_800CDCA0;

s32 func_800E78E8(void *arg0) {
    f32 temp_ft0;
    f64 temp_fs0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_s4;
    
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_3;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s5;
    s32 temp_s6;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp;
    s32 temp2;
    s32 temp3;

    var_a3 = 1;
    var_s4 = 0;
    if ((*(s32 *)((s8 *)arg0 + 0x3C8)) != 0) {
        temp_fs0 = D_800CDCA0;
do {
            temp = arg0 + (((var_s4 << 0x10) >> 0xB) + 0x3D0);
            temp_s5 = (*(u8 *)((s8 *)temp + 0xA));
            temp_s6 = (*(u8 *)((s8 *)temp + 8));
            temp_s1 = (*(u8 *)((s8 *)temp + 6));
            temp_s2 = (*(u8 *)((s8 *)temp + 4));
            temp_a2 = (*(u8 *)((s8 *)temp + 2));
            temp_a1 = (*(u8 *)((s8 *)temp + 0));
            if (!(((s32) temp_s5 >= (s32) temp_s6) & ((s32) temp_s1 >= (s32) temp_s2)) || (var_v0_2 = var_s4 + 1, (((s32) temp_a2 < (s32) temp_a1) != 0))) {
                temp2 = (s32) temp_a2;
                if (temp2 < (s32) temp_a1) {
                    temp_v0 = func_800E7858(arg0, var_s4, temp_a2, 1);
                    temp_ft0 = (f32) (temp_fs0 / (f64) ((*(u8 *)((s8 *)temp_v0 + 6)) - (*(u8 *)((s8 *)temp + 1))));
                    temp_v1 = (*(s16 *)((s8 *)temp + 0x12));
                    (*(s16 *)((s8 *)temp + 0x12)) = (s16) (s32) ((f32) temp_v1 + ((f32) ((*(s16 *)((s8 *)temp_v0 + 0)) - temp_v1) * temp_ft0));
                    temp_v1_2 = (*(s16 *)((s8 *)temp + 0x14));
                    (*(s16 *)((s8 *)temp + 0x14)) = (s16) (s32) ((f32) temp_v1_2 + ((f32) ((*(s16 *)((s8 *)temp_v0 + 2)) - temp_v1_2) * temp_ft0));
                    temp_v1_3 = (*(s16 *)((s8 *)temp + 0x16));
                    (*(s16 *)((s8 *)temp + 0x16)) = (s16) (s32) ((f32) temp_v1_3 + ((f32) ((*(s16 *)((s8 *)temp_v0 + 4)) - temp_v1_3) * temp_ft0));
                    (*(u8 *)((s8 *)temp + 1)) = (u8) ((*(u8 *)((s8 *)temp + 1)) + 1);
                    if ((u8) (*(u8 *)((s8 *)temp + 1)) >= (u8) (*(u8 *)((s8 *)temp_v0 + 6))) {
                        (*(s16 *)((s8 *)temp + 0x12)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0 + 0));
                        (*(s16 *)((s8 *)temp + 0x14)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0 + 2));
                        (*(s16 *)((s8 *)temp + 0x16)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0 + 4));
                        (*(u8 *)((s8 *)temp + 2)) = (u8) ((*(u8 *)((s8 *)temp + 2)) + 1);
                        (*(u8 *)((s8 *)temp + 1)) = 0U;
                    }
                  temp3 = (s32) temp_s1;
                }
                else
                {
                  temp3 = (s32) temp_s1;
                }
                if (temp3 < (s32) temp_s2) {
                    temp_v0_2 = func_800E7858(arg0, var_s4, (s32) temp_s1, 0);
                    temp_ft0 = (f32) (temp_fs0 / (f64) ((*(u8 *)((s8 *)temp_v0_2 + 6)) - (*(u8 *)((s8 *)temp + 5))));
                    temp_v1_4 = (*(s16 *)((s8 *)temp + 0xC));
                    (*(s16 *)((s8 *)temp + 0xC)) = (s16) (s32) ((f32) temp_v1_4 + ((f32) (-(*(s16 *)((s8 *)temp_v0_2 + 0)) - temp_v1_4) * temp_ft0));
                    temp_v1_5 = (*(s16 *)((s8 *)temp + 0xE));
                    (*(s16 *)((s8 *)temp + 0xE)) = (s16) (s32) ((f32) temp_v1_5 + ((f32) (-(*(s16 *)((s8 *)temp_v0_2 + 2)) - temp_v1_5) * temp_ft0));
                    temp_v1_6 = (*(s16 *)((s8 *)temp + 0x10));
                    (*(s16 *)((s8 *)temp + 0x10)) = (s16) (s32) ((f32) temp_v1_6 + ((f32) (-(*(s16 *)((s8 *)temp_v0_2 + 4)) - temp_v1_6) * temp_ft0));
                    (*(u8 *)((s8 *)temp + 5)) = (u8) ((*(u8 *)((s8 *)temp + 5)) + 1);
                    if ((u8) (*(u8 *)((s8 *)temp + 5)) >= (u8) (*(u8 *)((s8 *)temp_v0_2 + 6))) {
                        (*(s16 *)((s8 *)temp + 0xC)) = (s16) -(s16) (u16) (*(s16 *)((s8 *)temp_v0_2 + 0));
                        (*(s16 *)((s8 *)temp + 0xE)) = (s16) -(s16) (u16) (*(s16 *)((s8 *)temp_v0_2 + 2));
                        (*(s16 *)((s8 *)temp + 0x10)) = (s16) -(s16) (u16) (*(s16 *)((s8 *)temp_v0_2 + 4));
                        (*(u8 *)((s8 *)temp + 6)) = (u8) ((*(u8 *)((s8 *)temp + 6)) + 1);
                        (*(u8 *)((s8 *)temp + 5)) = 0U;
                    }
                }
                if ((s32) temp_s5 < (s32) temp_s6) {
                    temp_s1 = (s16)var_s4;
temp_v0_3 = func_800E7858(arg0, temp_s1, (u8) (s32) temp_s5, 2);
                    temp_ft0 = (f32) (temp_fs0 / (f64) ((*(u8 *)((s8 *)temp_v0_3 + 6)) - (*(u8 *)((s8 *)temp + 9))));
                    temp_v1_7 = (*(s16 *)((s8 *)temp + 0x18));
                    (*(s16 *)((s8 *)temp + 0x18)) = (s16) (s32) ((f32) temp_v1_7 + ((f32) ((*(s16 *)((s8 *)temp_v0_3 + 0)) - temp_v1_7) * temp_ft0));
                    temp_v1_8 = (*(s16 *)((s8 *)temp + 0x1A));
                    (*(s16 *)((s8 *)temp + 0x1A)) = (s16) (s32) ((f32) temp_v1_8 + ((f32) ((*(s16 *)((s8 *)temp_v0_3 + 2)) - temp_v1_8) * temp_ft0));
                    var_v0_2 = var_s4 + 1;
                    temp_v1_9 = (*(s16 *)((s8 *)temp + 0x1C));
                    (*(s16 *)((s8 *)temp + 0x1C)) = (s16) (s32) ((f32) temp_v1_9 + ((f32) ((*(s16 *)((s8 *)temp_v0_3 + 4)) - temp_v1_9) * temp_ft0));
                    (*(u8 *)((s8 *)temp + 9)) = (u8) ((*(u8 *)((s8 *)temp + 9)) + 1);
                    if ((u8) (*(u8 *)((s8 *)temp + 9)) >= (u8) (*(u8 *)((s8 *)temp_v0_3 + 6))) {
                        (*(s16 *)((s8 *)temp + 0x18)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0_3 + 0));
                        (*(s16 *)((s8 *)temp + 0x1A)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0_3 + 2));
                        (*(s16 *)((s8 *)temp + 0x1C)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0_3 + 4));
                        (*(u8 *)((s8 *)temp + 0xA)) = (u8) ((*(u8 *)((s8 *)temp + 0xA)) + 1);
                        (*(u8 *)((s8 *)temp + 9)) = 0U;
                        goto block_15;
                    }
                } else {
block_15:
                    var_v0_2 = var_s4 + 1;
                }
            }
            var_s4 = var_v0_2;
        } while (var_v0_2 != (*(s32 *)((s8 *)arg0 + 0x3C8)));
        var_a3 = 1;
        var_s4 = 0;
        if ((*(s32 *)((s8 *)arg0 + 0x3C8)) != 0) {
            var_v0_3 = 0 << 0x10;
            do {
                temp = arg0 + ((var_v0_3 >> 0xB) + 0x3D0);
                if (!(((s32) (*(u8 *)((s8 *)temp + 0xA)) >= (s32) (*(u8 *)((s8 *)temp + 8))) & ((s32) (*(u8 *)((s8 *)temp + 6)) >= (s32) (*(u8 *)((s8 *)temp + 4)))) || (var_v0_4 = var_s4 + 1, (((s32) (*(u8 *)((s8 *)temp + 2)) < (s32) (*(u8 *)((s8 *)temp + 0))) != 0))) {
                    var_a3 = 0;
                    var_v0_4 = var_s4 + 1;
                }
                var_s4 = var_v0_4;
                var_v0_3 = var_s4 << 0x10;
            } while (var_v0_4 != (*(s32 *)((s8 *)arg0 + 0x3C8)));
        }
    }
    if (var_a3 & 0xFF) {
        if ((*(u8 *)((s8 *)arg0 + 0x3BE)) == 0) {
            (*(s8 *)((s8 *)arg0 + 0x3BF)) = 1;
            return 1;
        }
        func_800E775C(arg0, (*(s32 *)((s8 *)arg0 + 0x3B0)), (*(u8 *)((s8 *)arg0 + 0x3BE)), var_a3);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
