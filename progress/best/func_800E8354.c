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

s32 func_800E80A8(void *, s32, u8);             /* extern */
void *func_800E82C4(void *, s16, s32, s32);      /* extern */
extern f64 D_800CDCB8;

s32 func_800E8354(void *arg0) {
    f32 temp_ft0;
    f64 temp_fs0;
    s32 var_s2;
    s32 var_v0;
    s32 var_s7;
    s32 var_v1;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    var_s7 = 1;
    var_s2 = 0;
    if ((*(s32 *)((s8 *)arg0 + 0x87C)) != 0) {
        temp_fs0 = D_800CDCB8;
        var_v1 = 0 << 0x10;
        loop_0: {
            temp_s0 = (arg0 + (((var_v1 >> 0x10) * 0x30) + 0x880));
            temp_s5 = (*(u8 *)((s8 *)temp_s0 + 0xA));
            temp_s6 = (*(u8 *)((s8 *)temp_s0 + 8));
            temp_s3 = (*(u8 *)((s8 *)temp_s0 + 6));
            temp_s4 = (*(u8 *)((s8 *)temp_s0 + 4));
            temp_a2 = (*(u8 *)((s8 *)temp_s0 + 2));
            temp_a0 = (*(u8 *)((s8 *)temp_s0 + 0));
            if (!(((s32) temp_s5 >= (s32) temp_s6) & ((s32) temp_s3 >= (s32) temp_s4)) || (var_v0 = var_s2 + 1, (((s32) temp_a2 < (s32) temp_a0) != 0))) {
                (*(s8 *)((s8 *)arg0 + 0x87B)) = 1;
                var_s7 = 0;
                if (((s32) temp_a2) < (s32) temp_a0) {
                    temp_v0 = func_800E82C4(arg0, var_s2, temp_a2, 1);
                    temp_ft0 = (f32) (temp_fs0 / (f64) ((*(u8 *)((s8 *)temp_v0 + 6)) - (*(u8 *)((s8 *)temp_s0 + 1))));
                    (*(f32 *)((s8 *)temp_s0 + 0x1C)) = (f32) ((((f32) (*(s16 *)((s8 *)temp_v0 + 0)) - ((*(f32 *)((s8 *)temp_s0 + 0x1C)))) * temp_ft0) + ((*(f32 *)((s8 *)temp_s0 + 0x1C))));
                    (*(f32 *)((s8 *)temp_s0 + 0x20)) = (f32) ((((f32) (*(s16 *)((s8 *)temp_v0 + 2)) - ((f32)((*(f32 *)((s8 *)temp_s0 + 0x20))))) * temp_ft0) + ((f32)((*(f32 *)((s8 *)temp_s0 + 0x20)))));
                    (*(f32 *)((s8 *)temp_s0 + 0x24)) = (f32) ((((f32) (*(s16 *)((s8 *)temp_v0 + 4)) - ((*(f32 *)((s8 *)temp_s0 + 0x24)))) * temp_ft0) + ((*(f32 *)((s8 *)temp_s0 + 0x24))));
                    (*(u8 *)((s8 *)temp_s0 + 1)) = (u8) ((*(u8 *)((s8 *)temp_s0 + 1)) + 1);
                    if ((u8) (*(u8 *)((s8 *)temp_s0 + 1)) >= (u8) (*(u8 *)((s8 *)temp_v0 + 6))) {
                        (*(f32 *)((s8 *)temp_s0 + 0x1C)) = (f32) (*(s16 *)((s8 *)temp_v0 + 0));
                        (*(f32 *)((s8 *)temp_s0 + 0x20)) = (f32) (*(s16 *)((s8 *)temp_v0 + 2));
                        (*(f32 *)((s8 *)temp_s0 + 0x24)) = (f32) (*(s16 *)((s8 *)temp_v0 + 4));
                        (*(u8 *)((s8 *)temp_s0 + 2)) = (u8) ((*(u8 *)((s8 *)temp_s0 + 2)) + 1);
                        (*(u8 *)((s8 *)temp_s0 + 1)) = 0U;
                    }
                }
                if (((s32) temp_s3) < (s32) temp_s4) {
                    temp_v0_2 = func_800E82C4(arg0, var_s2, (s32) temp_s3, 0);
                    temp_ft0 = (f32) (temp_fs0 / (f64) ((*(u8 *)((s8 *)temp_v0_2 + 6)) - (*(u8 *)((s8 *)temp_s0 + 5))));
                    (*(f32 *)((s8 *)temp_s0 + 0x10)) = (f32) ((((f32) -(*(s16 *)((s8 *)temp_v0_2 + 0)) - ((*(f32 *)((s8 *)temp_s0 + 0x10)))) * temp_ft0) + ((*(f32 *)((s8 *)temp_s0 + 0x10))));
                    (*(f32 *)((s8 *)temp_s0 + 0x14)) = (f32) ((((f32) -(*(s16 *)((s8 *)temp_v0_2 + 2)) - ((*(f32 *)((s8 *)temp_s0 + 0x14)))) * temp_ft0) + ((*(f32 *)((s8 *)temp_s0 + 0x14))));
                    (*(f32 *)((s8 *)temp_s0 + 0x18)) = (f32) ((((f32) -(*(s16 *)((s8 *)temp_v0_2 + 4)) - ((*(f32 *)((s8 *)temp_s0 + 0x18)))) * temp_ft0) + ((*(f32 *)((s8 *)temp_s0 + 0x18))));
                    (*(u8 *)((s8 *)temp_s0 + 5)) = (u8) ((*(u8 *)((s8 *)temp_s0 + 5)) + 1);
                    if ((u8) (*(u8 *)((s8 *)temp_s0 + 5)) >= (u8) (*(u8 *)((s8 *)temp_v0_2 + 6))) {
                        (*(f32 *)((s8 *)temp_s0 + 0x10)) = (f32) -(*(s16 *)((s8 *)temp_v0_2 + 0));
                        (*(f32 *)((s8 *)temp_s0 + 0x14)) = (f32) -(*(s16 *)((s8 *)temp_v0_2 + 2));
                        (*(f32 *)((s8 *)temp_s0 + 0x18)) = (f32) -(*(s16 *)((s8 *)temp_v0_2 + 4));
                        (*(u8 *)((s8 *)temp_s0 + 6)) = (u8) ((*(u8 *)((s8 *)temp_s0 + 6)) + 1);
                        (*(u8 *)((s8 *)temp_s0 + 5)) = 0U;
                    }
                }
                if ((s32) temp_s5 < (s32) temp_s6) {
                    temp_v0_3 = func_800E82C4(arg0, var_s2, (u8) (s32) temp_s5, 2);
                    temp_ft0 = (f32) (temp_fs0 / (f64) ((*(u8 *)((s8 *)temp_v0_3 + 6)) - (*(u8 *)((s8 *)temp_s0 + 9))));
                    (*(s16 *)((s8 *)temp_s0 + 0x28)) = (s16) (s32) ((f32) ((*(s16 *)((s8 *)temp_s0 + 0x28))) + ((f32) ((*(s16 *)((s8 *)temp_v0_3 + 0)) - ((*(s16 *)((s8 *)temp_s0 + 0x28)))) * temp_ft0));
                    (*(s16 *)((s8 *)temp_s0 + 0x2A)) = (s16) (s32) ((f32) ((*(s16 *)((s8 *)temp_s0 + 0x2A))) + ((f32) ((*(s16 *)((s8 *)temp_v0_3 + 2)) - ((*(s16 *)((s8 *)temp_s0 + 0x2A)))) * temp_ft0));
                    var_v0 = var_s2 + 1;
                    (*(s16 *)((s8 *)temp_s0 + 0x2C)) = (s16) (s32) ((f32) ((*(s16 *)((s8 *)temp_s0 + 0x2C))) + ((f32) ((*(s16 *)((s8 *)temp_v0_3 + 4)) - ((*(s16 *)((s8 *)temp_s0 + 0x2C)))) * temp_ft0));
                    (*(u8 *)((s8 *)temp_s0 + 9)) = (u8) ((*(u8 *)((s8 *)temp_s0 + 9)) + 1);
                    if ((u8) (*(u8 *)((s8 *)temp_s0 + 9)) >= (u8) (*(u8 *)((s8 *)temp_v0_3 + 6))) {
                        (*(s16 *)((s8 *)temp_s0 + 0x28)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0_3 + 0));
                        (*(s16 *)((s8 *)temp_s0 + 0x2A)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0_3 + 2));
                        (*(s16 *)((s8 *)temp_s0 + 0x2C)) = (s16) (u16) (*(s16 *)((s8 *)temp_v0_3 + 4));
                        (*(u8 *)((s8 *)temp_s0 + 0xA)) = (u8) ((*(u8 *)((s8 *)temp_s0 + 0xA)) + 1);
                        (*(u8 *)((s8 *)temp_s0 + 9)) = 0U;
                        goto block_15;
                    }
                } else {
block_15:
                    var_v0 = var_s2 + 1;
                }
            }
            var_s2 = var_v0;
            var_v1 = var_s2 << 0x10;
        } if (var_v0 != (*(s32 *)((s8 *)arg0 + 0x87C))) { goto loop_0; }
    }
    if (var_s7 & 0xFF) {
        if ((*(u8 *)((s8 *)arg0 + 0x879)) == 0) {
            (*(s8 *)((s8 *)arg0 + 0x87A)) = 1;
            (*(s8 *)((s8 *)arg0 + 0x87B)) = 0;
            return 1;
        }
        func_800E80A8(arg0, (*(s32 *)((s8 *)arg0 + 0x870)), (*(u8 *)((s8 *)arg0 + 0x879)));
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
