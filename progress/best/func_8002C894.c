/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

extern char D_8009B680[];

typedef struct { s32 w[2]; } __repair_words2;
void func_8002C894(s32 arg0) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v0_9;
    s32 __repair_var_v1_1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 var_v0_10;
    u16 var_v0_4;
    u16 var_v0_8;
    void *temp_a1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a3;

    temp_a2 = (arg0 * 0x18) + D_8009B680;
    temp_a1 = (arg0 * 0x10) + (D_8009B680 + 0x80);
    (*(u16 *)((s8 *)temp_a2 + 0)) = (u16) (*(u16 *)((s8 *)temp_a2 + 2));
    if ((*(u16 *)((s8 *)temp_a1 + 0xE)) == (0xFFFF)) {
        (*(u16 *)((s8 *)temp_a2 + 2)) = 0U;
    } else {
        (*(u16 *)((s8 *)temp_a2 + 2)) = (u16) (*(u16 *)((s8 *)temp_a1 + 0xE));
    }
    (*(u16 *)((s8 *)temp_a2 + 4)) = (u16) (*(u16 *)((s8 *)temp_a1 + 4));
    (*(u16 *)((s8 *)temp_a2 + 6)) = (u16) (*(u16 *)((s8 *)temp_a1 + 6));
    (*(u16 *)((s8 *)temp_a2 + 8)) = (u16) (*(u16 *)((s8 *)temp_a1 + 8));
    (*(u16 *)((s8 *)temp_a1 + 0xE)) = 0xFFFFU;
    (*(u16 *)((s8 *)temp_a1 + 4)) = 0U;
    (*(u16 *)((s8 *)temp_a1 + 6)) = 0U;
    (*(u16 *)((s8 *)temp_a1 + 8)) = 0U;
    temp_a2_2 = (arg0 * 0x18) + D_8009B680;
    temp_a3 = (arg0 * 8) + (D_8009B680 + 0x60);
    if ((u32) (*(u32 *)((s8 *)D_8009B680 + 0xC8)) >= 2U) {
        (*(s32 *)((s8 *)temp_a3 + 0)) = (s32) ((s32) (*(s32 *)((s8 *)temp_a3 + 0)) / (s32) (*(u32 *)((s8 *)D_8009B680 + 0xC8)));
        (*(s32 *)((s8 *)temp_a3 + 4)) = (s32) ((s32) (*(s32 *)((s8 *)temp_a3 + 4)) / (s32) (*(u32 *)((s8 *)D_8009B680 + 0xC8)));
    }
    var_v0 = 0x32;
    if (((*(s32 *)((s8 *)temp_a3 + 0)) >= 0x33)) {
        (*(s32 *)((s8 *)temp_a3 + 0)) = var_v0;
    } else if ((var_v0 = -0x32, (((*(s32 *)((s8 *)temp_a3 + 0)) < -0x32) != 0))) {
        (*(s32 *)((s8 *)temp_a3 + 0)) = var_v0;
    }
    var_v0_2 = 0x32;
    if (((*(s32 *)((s8 *)temp_a3 + 4)) >= 0x33)) {
        (*(s32 *)((s8 *)temp_a3 + 4)) = var_v0_2;
    } else if ((var_v0_2 = -0x32, (((*(s32 *)((s8 *)temp_a3 + 4)) < -0x32) != 0))) {
        (*(s32 *)((s8 *)temp_a3 + 4)) = var_v0_2;
    }
    (*(__repair_words2 *)((s8 *)temp_a2_2 + 0x10)) = *(__repair_words2 *) ((s8 *) temp_a3 + 0x0);
    (*(u16 *)((s8 *)temp_a2_2 + 0xA)) = 0U;
    __repair_var_v1_1 = (*(s32 *)((s8 *)temp_a3 + 4));
    if (__repair_var_v1_1 >= 0x15) {
        if (!((*(u16 *)((s8 *)temp_a2_2 + 0xC)) & 1)) {
            if (__repair_var_v1_1 < 0) {
                __repair_var_v1_1 = -__repair_var_v1_1;
            }
            var_v0_3 = (*(s32 *)((s8 *)temp_a3 + 0));
            if (var_v0_3 < 0) {
                var_v0_3 = -var_v0_3;
            }
            if (__repair_var_v1_1 >= var_v0_3) {
                (*(u16 *)((s8 *)temp_a2_2 + 0xA)) = 1U;
            }
        }
        var_v0_4 = (*(u16 *)((s8 *)temp_a2_2 + 0xC)) | 1;
    } else {
        var_v0_4 = (*(u16 *)((s8 *)temp_a2_2 + 0xC)) & 0xFFFE;
    }
    do { (*(u16 *)((s8 *)temp_a2_2 + 0xC)) = var_v0_4;
    var_v1_2 = (*(s32 *)((s8 *)temp_a3 + 4));
    if (var_v1_2 < -0x14) {
        if (!((*(u16 *)((s8 *)temp_a2_2 + 0xC)) & 2)) {
            if (var_v1_2 < 0) {
                var_v1_2 = -var_v1_2;
            }
            var_v0_5 = (*(s32 *)((s8 *)temp_a3 + 0));
            if (var_v0_5 < 0) {
                var_v0_5 = -var_v0_5;
            }
            if (var_v1_2 >= var_v0_5) {
                (*(u16 *)((s8 *)temp_a2_2 + 0xA)) |= 2;
            }
        }
        (*(u16 *)((s8 *)temp_a2_2 + 0xC)) = (*(u16 *)((s8 *)temp_a2_2 + 0xC)) | 2;
    } else {
        (*(u16 *)((s8 *)temp_a2_2 + 0xC)) = (*(u16 *)((s8 *)temp_a2_2 + 0xC)) & 0xFFFD;
    }
    var_v1_3 = (*(s32 *)((s8 *)temp_a3 + 0));
    if (var_v1_3 < -0x14) {
        if (!((*(u16 *)((s8 *)temp_a2_2 + 0xC)) & 4)) {
            do { if (var_v1_3 < 0) {
                var_v1_3 = -var_v1_3;
            } } while (0);
            var_v0_7 = (*(s32 *)((s8 *)temp_a3 + 4));
            if (var_v0_7 < 0) {
                var_v0_7 = -var_v0_7;
            }
            if (var_v1_3 >= var_v0_7) {
                (*(u16 *)((s8 *)temp_a2_2 + 0xA)) |= 4;
            }
        }
        var_v0_8 = (*(u16 *)((s8 *)temp_a2_2 + 0xC)) | 4;
    } else {
        var_v0_8 = (*(u16 *)((s8 *)temp_a2_2 + 0xC)) & 0xFFFB;
    }
    (*(u16 *)((s8 *)temp_a2_2 + 0xC)) = var_v0_8;
    var_v1_4 = (*(s32 *)((s8 *)temp_a3 + 0)); } while (0);
    if (var_v1_4 >= 0x15) {
        if (!((*(u16 *)((s8 *)temp_a2_2 + 0xC)) & 8)) {
            if (var_v1_4 < 0) {
                var_v1_4 = -var_v1_4;
            }
            var_v0_9 = (*(s32 *)((s8 *)temp_a3 + 4));
            if (var_v0_9 < 0) {
                var_v0_9 = -var_v0_9;
            }
            if (var_v1_4 >= var_v0_9) {
                (*(u16 *)((s8 *)temp_a2_2 + 0xA)) |= 8;
            }
        }
        var_v0_10 = (*(u16 *)((s8 *)temp_a2_2 + 0xC)) | 8;
    } else {
        var_v0_10 = (*(u16 *)((s8 *)temp_a2_2 + 0xC)) & 0xFFF7;
    }
    (*(u16 *)((s8 *)temp_a2_2 + 0xC)) = var_v0_10;
    (*(s32 *)((s8 *)temp_a3 + 0)) = 0;
    (*(s32 *)((s8 *)temp_a3 + 4)) = 0;
}
