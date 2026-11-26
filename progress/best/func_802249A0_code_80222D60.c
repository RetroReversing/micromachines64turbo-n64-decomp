/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern void *D_800AD1E4;

void func_802249A0_code_80222D60(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    void **__base_D_800AD1E4;
    s32 temp_a0_3;
    
    s32 temp_v1_2;
        s32 var_a;
        s32 var_a1_2;
                    s32 var_v1;
    union { void * pointer; s32 value; } __repair_phase_storage;
    void *temp_a0_copy;
    void *temp_a0_2;
    void *temp_a0_4;
    void *temp_v1_3;
    void *temp_v1_6;
    int temp;

    __base_D_800AD1E4 = &D_800AD1E4;
    __repair_phase_storage.pointer = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = __repair_phase_storage.pointer + 8;
    if (arg1 >= 0) {
        if (arg1 < 0x141) {
            temp_a0_3 = ((arg1 & 0x3FF) << 0xE); var_a = temp_a0_3 | 0xF6000000;
        } else {
            var_a = 0xF6500000;
        }
    } else {
        var_a = 0xF6000000;
    }
    temp_a0_copy = __repair_phase_storage.pointer;
    if (arg3 >= 0) {
        if (arg3 < 0xF1) {
            M2C_FIELD(temp_a0_copy, s32 *, 0) = (s32) (var_a | ((arg3 & 0x3FF) * 4));
        } else {
            M2C_FIELD(temp_a0_copy, s32 *, 0) = (s32) (var_a | 0x3C0);
        }
    } else {
        M2C_FIELD(temp_a0_copy, s32 *, 0) = var_a;
    }
    if (arg0 >= 0) {
        if (arg0 < 0x141) {
            var_a1_2 = (arg0 & 0x3FF) << 0xE;
        } else {
            var_a1_2 = 0x500000;
        }
    } else {
        var_a1_2 = 0;
    }
    __repair_phase_storage.value = arg3 - 1;
    if (__repair_phase_storage.value >= 0) {
        if (__repair_phase_storage.value < 0xF1) {
            M2C_FIELD(temp_a0_copy, s32 *, 4) = (s32) (var_a1_2 | ((__repair_phase_storage.value & 0x3FF) * 4));
        } else {
            M2C_FIELD(temp_a0_copy, s32 *, 4) = (s32) (var_a1_2 | 0x3C0);
        }
    } else {
        M2C_FIELD(temp_a0_copy, s32 *, 4) = var_a1_2;
    }
    temp_a0_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_a0_2 + 8;
    if (arg1 >= 0) {
        if (arg1 < 0x141) {
            var_a1_2 = ((arg1 & 0x3FF) << 0xE) | 0xF6000000;
        } else {
            var_a1_2 = 0xF6500000;
        }
    } else {
        var_a1_2 = 0xF6000000;
    }
    temp = arg2 + 1;
    temp_v1_2 = temp;
    if (temp_v1_2 >= 0) {
        if (temp_v1_2 < 0xF1) {
            M2C_FIELD(temp_a0_2, s32 *, 0) = (s32) (var_a1_2 | ((temp_v1_2 & 0x3FF) * 4));
        } else {
            M2C_FIELD(temp_a0_2, s32 *, 0) = (s32) (var_a1_2 | 0x3C0);
        }
    } else {
        M2C_FIELD(temp_a0_2, s32 *, 0) = var_a1_2;
    }
    if (arg0 >= 0) {
        if (arg0 < 0x141) {
            var_a1_2 = (arg0 & 0x3FF) << 0xE;
        } else {
            var_a1_2 = 0x500000;
        }
    } else {
        var_a1_2 = 0;
    }
    if (arg2 >= 0) {
        if (arg2 < 0xF1) {
            M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) (var_a1_2 | ((arg2 & 0x3FF) * 4));
        } else {
            M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) (var_a1_2 | 0x3C0);
        }
    } else {
        M2C_FIELD(temp_a0_2, s32 *, 4) = var_a1_2;
    }
    temp_v1_3 = (*__base_D_800AD1E4);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xC0000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    if (arg0 >= 0) {
        if (arg0 < 0x141) {
            var_a = ((arg0 & 0x3FF) << 0xE) | 0xF6000000;
        } else {
            var_a = 0xF6500000;
        }
    } else {
        var_a = 0xF6000000;
    }
    if (arg2 >= 0) {
        if (arg2 < 0xF1) {
            M2C_FIELD(temp_v1_3, s32 *, 0) = (s32) (var_a | ((arg2 & 0x3FF) * 4));
        } else {
            M2C_FIELD(temp_v1_3, s32 *, 0) = (s32) (var_a | 0x3C0);
        }
    } else {
        M2C_FIELD(temp_v1_3, s32 *, 0) = var_a;
    }
    temp_a0_3 = arg0 - 1;
    if (temp_a0_3 >= 0) {
        if (temp_a0_3 < 0x141) {
            var_a1_2 = (temp_a0_3 & 0x3FF) << 0xE;
        } else {
            var_a1_2 = 0x500000;
        }
    } else {
        var_a1_2 = 0;
    }
    if (arg3 >= 0) {
        if (arg3 < 0xF1) {
            M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) (var_a1_2 | ((arg3 & 0x3FF) * 4));
        } else {
            M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) (var_a1_2 | 0x3C0);
        }
    } else {
        M2C_FIELD(temp_v1_3, s32 *, 4) = var_a1_2;
    }
    temp_a0_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_a0_4 + 8;
    temp_v1_2 = arg1 + 1;
    if (temp_v1_2 >= 0) {
        if (temp_v1_2 < 0x141) {
            var_v1 = ((temp_v1_2 & 0x3FF) << 0xE) | 0xF6000000;
        } else {
            var_v1 = 0xF6500000;
        }
    } else {
        var_v1 = 0xF6000000;
    }
    if (arg2 >= 0) {
        if (arg2 < 0xF1) {
            M2C_FIELD(temp_a0_4, s32 *, 0) = (s32) (var_v1 | ((arg2 & 0x3FF) * 4));
        } else {
            M2C_FIELD(temp_a0_4, s32 *, 0) = (s32) (var_v1 | 0x3C0);
        }
    } else {
        M2C_FIELD(temp_a0_4, s32 *, 0) = var_v1;
    }
    if (arg1 >= 0) {
        if (arg1 < 0x141) {
            var_a1_2 = (arg1 & 0x3FF) << 0xE;
        } else {
            var_a1_2 = 0x500000;
        }
    } else {
        var_a1_2 = 0;
    }
    if (arg3 >= 0) {
        if (arg3 < 0xF1) {
            M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) (var_a1_2 | ((arg3 & 0x3FF) * 4));
        } else {
            M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) (var_a1_2 | 0x3C0);
        }
    } else {
        M2C_FIELD(temp_a0_4, s32 *, 4) = var_a1_2;
    }
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xC0000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
}
