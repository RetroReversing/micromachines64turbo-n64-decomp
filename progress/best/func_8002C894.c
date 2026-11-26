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

extern unsigned int D_8009B748;
extern char D_8009B680[];

void func_8002C894(s32 arg0) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_2;
    
    
    u16 var_v0_10;
    u16 var_v0_4;
    u16 var_v0_6;
    u16 var_v0_8;
    void *temp_a1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a3;

    temp_a2 = (arg0 * 0x18) + D_8009B680;
    temp_a1 = (arg0 * 0x10) + (D_8009B680 + 0x80);
    M2C_FIELD(temp_a2, u16 *, 0) = (u16) M2C_FIELD(temp_a2, u16 *, 2);
    var_v1 = 0xFFFF;
    if (M2C_FIELD(temp_a1, u16 *, 0xE) == var_v1) {
        M2C_FIELD(temp_a2, u16 *, 2) = 0U;
    } else {
        M2C_FIELD(temp_a2, u16 *, 2) = (u16) M2C_FIELD(temp_a1, u16 *, 0xE);
    }
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(temp_a1, u16 *, 4);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(temp_a1, u16 *, 6);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(temp_a1, u16 *, 8);
    M2C_FIELD(temp_a1, u16 *, 0xE) = 0xFFFFU;
    M2C_FIELD(temp_a1, u16 *, 4) = 0U;
    M2C_FIELD(temp_a1, u16 *, 6) = 0U;
    M2C_FIELD(temp_a1, u16 *, 8) = 0U;
    temp_a2_2 = (arg0 * 0x18) + D_8009B680;
    temp_a3 = (arg0 * 8) + (D_8009B680 + 0x60);
    if ((u32) D_8009B748 >= 2U) {
        M2C_FIELD(temp_a3, s32 *, 0) = (s32) ((s32) M2C_FIELD(temp_a3, s32 *, 0) / (s32) D_8009B748);
        M2C_FIELD(temp_a3, s32 *, 4) = (s32) ((s32) M2C_FIELD(temp_a3, s32 *, 4) / (s32) D_8009B748);
    }
    var_v0 = 0x32;
    if ((M2C_FIELD(temp_a3, s32 *, 0) >= 0x33) || (var_v0 = -0x32, ((M2C_FIELD(temp_a3, s32 *, 0) < -0x32) != 0))) {
        M2C_FIELD(temp_a3, s32 *, 0) = var_v0;
    }
    var_v0_2 = 0x32;
    if ((M2C_FIELD(temp_a3, s32 *, 4) >= 0x33) || (var_v0_2 = -0x32, ((M2C_FIELD(temp_a3, s32 *, 4) < -0x32) != 0))) {
        M2C_FIELD(temp_a3, s32 *, 4) = var_v0_2;
    }
    M2C_FIELD(temp_a2_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_a3, s32 *, 0);
    M2C_FIELD(temp_a2_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_a3, s32 *, 4);
    M2C_FIELD(temp_a2_2, u16 *, 0xA) = 0U;
    var_v1 = M2C_FIELD(temp_a3, s32 *, 4);
    if (var_v1 >= 0x15) {
        if (!(M2C_FIELD(temp_a2_2, u16 *, 0xC) & 1)) {
            if (var_v1 < 0) {
                var_v1 = -var_v1;
            }
            var_v0_3 = M2C_FIELD(temp_a3, s32 *, 0);
            if (var_v0_3 < 0) {
                var_v0_3 = -var_v0_3;
            }
            if (var_v1 >= var_v0_3) {
                M2C_FIELD(temp_a2_2, u16 *, 0xA) = 1U;
            }
        }
        var_v0_4 = M2C_FIELD(temp_a2_2, u16 *, 0xC) | 1;
    } else {
        var_v0_4 = M2C_FIELD(temp_a2_2, u16 *, 0xC) & 0xFFFE;
    }
    M2C_FIELD(temp_a2_2, u16 *, 0xC) = var_v0_4;
    var_v1_2 = M2C_FIELD(temp_a3, s32 *, 4);
    if (var_v1_2 < -0x14) {
      u16 var_v0_6_1;
        if (!(M2C_FIELD(temp_a2_2, u16 *, 0xC) & 2)) {
            if (var_v1_2 < 0) {
                var_v1_2 = -var_v1_2;
            }
            var_v0_5 = M2C_FIELD(temp_a3, s32 *, 0);
            if (var_v0_5 < 0) {
                var_v0_5 = -var_v0_5;
            }
            if (var_v1_2 >= var_v0_5) {
                M2C_FIELD(temp_a2_2, u16 *, 0xA) |= 2;
            }
        }
        var_v0_6_1 = M2C_FIELD(temp_a2_2, u16 *, 0xC) | 2;
      M2C_FIELD(temp_a2_2, u16 *, 0xC) = var_v0_6_1;
    } else {
      u16 var_v0_6_2;
        var_v0_6_2 = M2C_FIELD(temp_a2_2, u16 *, 0xC) & 0xFFFD;
      M2C_FIELD(temp_a2_2, u16 *, 0xC) = var_v0_6_2;
    }
    
    var_v1_2 = M2C_FIELD(temp_a3, s32 *, 0);
    if (var_v1_2 < -0x14) {
      u16 var_v0_8_1;
        if (!(M2C_FIELD(temp_a2_2, u16 *, 0xC) & 4)) {
            if (var_v1_2 < 0) {
                var_v1_2 = -var_v1_2;
            }
            var_v0_7 = M2C_FIELD(temp_a3, s32 *, 4);
            if (var_v0_7 < 0) {
                var_v0_7 = -var_v0_7;
            }
            if (var_v1_2 >= var_v0_7) {
                M2C_FIELD(temp_a2_2, u16 *, 0xA) |= 4;
            }
        }
        var_v0_8_1 = M2C_FIELD(temp_a2_2, u16 *, 0xC) | 4;
      M2C_FIELD(temp_a2_2, u16 *, 0xC) = var_v0_8_1;
    } else {
      u16 var_v0_8_2;
        var_v0_8_2 = M2C_FIELD(temp_a2_2, u16 *, 0xC) & 0xFFFB;
      M2C_FIELD(temp_a2_2, u16 *, 0xC) = var_v0_8_2;
    }
    
    var_v1_2 = M2C_FIELD(temp_a3, s32 *, 0);
    if (var_v1_2 >= 0x15) {
        if (!(M2C_FIELD(temp_a2_2, u16 *, 0xC) & 8)) {
            if (var_v1_2 < 0) {
                var_v1_2 = -var_v1_2;
            }
            var_v0_9 = M2C_FIELD(temp_a3, s32 *, 4);
            if (var_v0_9 < 0) {
                var_v0_9 = -var_v0_9;
            }
            if (var_v1_2 >= var_v0_9) {
                M2C_FIELD(temp_a2_2, u16 *, 0xA) |= 8;
            }
        }
        var_v0_10 = M2C_FIELD(temp_a2_2, u16 *, 0xC) | 8;
    } else {
        var_v0_10 = M2C_FIELD(temp_a2_2, u16 *, 0xC) & 0xFFF7;
    }
    M2C_FIELD(temp_a2_2, u16 *, 0xC) = var_v0_10;
    M2C_FIELD(temp_a3, s32 *, 0) = 0;
    M2C_FIELD(temp_a3, s32 *, 4) = 0;
}
