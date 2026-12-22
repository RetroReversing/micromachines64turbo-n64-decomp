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

void func_80049780(void); /* matched callee */
s32 updateVehicleVisibility(s32 *, void *); /* matched callee */
void func_8012DFA0(s32 *arg0) {
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    func_80049780();
    var_s0 = *(void **)0x80132838;
    *(s8 *)0x80132820 = 0;
    if (var_s0 != NULL) {
        do {
            M2C_FIELD(var_s0, s32 *, 0x6C) = (s32) M2C_FIELD(var_s0, s16 *, 0);
            M2C_FIELD(var_s0, s32 *, 0x70) = (s32) M2C_FIELD(var_s0, s16 *, 2);
            M2C_FIELD(var_s0, s32 *, 0x74) = (s32) M2C_FIELD(var_s0, s16 *, 4);
            if (M2C_FIELD(var_s0, u8 *, 0xB1) != 0) {
                M2C_FIELD(var_s0, s8 *, 0xAE) = 1;
            } else {
                M2C_FIELD(var_s0, s8 *, 0xAE) = (s8) ((var_s1 & 0xFF) == 0);
            }
            if ((M2C_FIELD(var_s0, u16 *, 0xAC) != 0) & !(var_s1 & 0xFF)) {
                var_s1 = updateVehicleVisibility(arg0, var_s0);
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0xC0);
        } while (var_s0 != NULL);
    }
}
