static __inline__ u16 __repair_inline(u16 a) { return a; }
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

extern M2C_UNK D_800B2830;
extern M2C_UNK D_800B2CB8;
extern M2C_UNK D_800B2CBA;

void func_80040C44(void) {
    s32 temp_a3;
    s32 var_t1;
    u16 *temp_a2;
    u16 *temp_v1;
    u16 temp_v1_2;
    
    s32 temp;
    s32 *temp2;
    int temp3;

    var_t1 = 0;
    do {{ s32 __repair_value; __repair_value = var_t1 * 2; temp = __repair_value; }
        temp_a3 = temp;
        temp_v1 = temp_a3 + &D_800B2830;
        *temp_v1 += 0x22;
        temp_a2 = temp_a3 + ((char *)&D_800B2830 + 2);
        *temp_a2 = 0x8000;
        temp2 = (s32 *)(temp_a3 + &D_800B2CB8);
        temp_v1_2 = __repair_inline(*temp_v1);
        temp3 = temp_v1_2 >> 9;
        *temp2 = (temp_v1_2 >> 0xF) | (((*temp_v1 & 0x1F) << 0xB) | (temp_v1_2 & 0x3E0) | (temp3 & 0x3E));
        temp_v1_2 = *temp_a2;
        *(s16 *)(temp_a3 + &D_800B2CBA) = (temp_v1_2 >> 0xF) | (((*temp_a2 & 0x1F) << 0xB) | (temp_v1_2 & 0x3E0) | ((temp_v1_2 >> 9) & 0x3E));
        var_t1 += 2;
    } while (var_t1 < 0x10);
}
