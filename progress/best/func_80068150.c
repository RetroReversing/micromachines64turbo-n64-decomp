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

extern s32 D_80096A0C;
extern M2C_UNK D_800BD9E0;

void func_80068150(void) {
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u8 temp_a0;

    /*__repair_loop_weight*/ var_v0 = 0 * 4; 
    var_v1 = 0;
    do {
        *(s32 *)(var_v0 + &D_800BD9E0) = -1;
        do { var_v1 += 1; } while (0);
        var_v0 = var_v1 * 4;
    } while (var_v1 < 4);
    do { do { do { var_v1_2 = 0; } while (0); } while (0); } while (0);
    do {
        temp_a0 = M2C_FIELD((D_80096A0C + var_v1_2), u8 *, 0x79);
        if (temp_a0 < 8U) {
            *(((s32) (temp_a0 << 0x18) >> 0x16) + &D_800BD9E0) = var_v1_2;
        }
        do { do { do { var_v1_2 += 1; } while (0); } while (0); } while (0);
    } while (var_v1_2 < 4);
}
