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

s32 func_80044280();
s32 func_800442FC();
extern u8 D_80093268;
extern s32 D_80093274;
extern char D_800B2868[];
extern char D_802081A8[];

void func_80040AD0(void) {
    s32 sp10;
    s16 temp_v0;
    s32 var_a3;
    s32 temp_a3;
    s32 var_a1;
    s32 var_a2;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    void *temp_a0;

    var_s1 = 1;
    if (D_80093268 == 0) {
        var_s1 = D_80093274;
    }
    var_s0 = 0;
    if (var_s0 < var_s1) {
        var_v0 = 0 * 4;
        do {
            temp_a0 = ((((var_v0 + var_s0) * 8) - var_s0) * 0x10) + D_802081A8;
            var_a3 = M2C_FIELD(temp_a0, const s16 *, 0xBC);
            temp_v0 = M2C_FIELD(temp_a0, const u16 *, 0x11C) - 4;
            switch (temp_v0) {
            case 0:
            case 5:
            case 7:
            case 21:
                var_a3 = 0x3FF - var_a3;
                /* fallthrough */
            case 12:
            case 16:
            case 17:
            case 19:
            case 24:
                var_a3 = var_a3 / 341;
                var_a2 = 0;
                var_a1 = 0 * 2;
                do {
                    *(s16 *)(var_a1 + &sp10) = *(s32 *)((((var_a3 + var_a2) % 3) * 2) + ((M2C_FIELD(temp_a0, const s16 *, 0x11E) * 8) + D_800B2868));
                    var_a2 += 1;
                    var_a1 = var_a2 * 2;
                } while (var_a2 < 3);
                func_800442FC(var_s0, var_a1, var_a2);
                func_80044280(var_s0, &sp10);
                break;
            }
            var_s0 += 1;
            var_v0 = var_s0 * 4;
        } while (var_s0 < var_s1);
    }
}
