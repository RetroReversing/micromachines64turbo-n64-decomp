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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern char D_8025A5F0[];
extern char D_8025A620[];

void func_80237BBC_code_8022EED0(s32 arg0) {
unsigned int __repair_literal;

    int arg0_flag;
    char *var_a2;
    s32 var_t0;
    s32 var_v1;
    void *var_a3;

    /*__repair_loop_weight*/do {do {do { var_t0 = 1; } while (0);} while (0);} while (0);
    do {
__repair_literal = 1U;
 arg0_flag = (u32) (arg0 & 0xFFFF) > __repair_literal; } while (0);
    if (arg0_flag) {
do {
            var_a3 = ((var_t0 & 0xFFFF) * 0x38) + D_8025A5F0;
            var_a2 = D_8025A5F0;
loop_3:
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            do { do { do { M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC); } while (0); } while (0); } while (0);
            var_a2 += 0x10;
            var_a3 += 0x10;
            if (var_a2 != D_8025A620) {
                goto loop_3;
            }
            do { do { M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0); } while (0); } while (0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            var_t0 += 1;
        } while ((u32) (var_t0 & 0xFFFF) < (u32) (arg0 & 0xFFFF));
    }
}
