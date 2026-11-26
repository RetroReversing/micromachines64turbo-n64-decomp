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

M2C_UNK func_800386C8(s32, s32);                    /* extern */
extern s32 D_80093274;
extern s32 D_800B28AC;
typedef struct { u16 f0; u8 pad[14]; } Slot_80208240;
extern Slot_80208240 D_80208240[];

void func_80038600(s32 arg0) {
    
    s32 var_s0;
    s32 var_v0;
    s32 pad[4];

    var_s0 = 0;
    D_800B28AC = 0;
    if (D_80093274 > 0) {
        var_v0 = 0 * 4;
        do {
            var_s0 += 1;
            if (D_80208240[((var_v0 + var_s0) * 8) - var_s0].f0 != 0) {
                D_800B28AC += 1;
            }
            var_v0 = var_s0 * 4;
        } while (var_s0 < D_80093274);
    }
    var_s0 = 0;
    if (D_80093274 > 0) {
        var_v0 = 0;
        do {
            func_800386C8(var_v0, arg0);
            var_s0 += 1;
            var_v0 = var_s0;
        } while (var_s0 < D_80093274);
    }
}
