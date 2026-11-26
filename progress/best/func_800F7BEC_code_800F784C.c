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

s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_8010833C[];
extern char D_80108344[];
typedef struct { u32 f0; u8 pad[16]; } Slot_801083E4;
extern Slot_801083E4 D_801083E4[];
typedef struct { u32 f0; u8 pad[16]; } Slot_801083E8;
extern Slot_801083E8 D_801083E8[];

s32 func_800F7BEC_code_800F784C(void) {
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1_2;
    s32 var_v1;
    s32 temp;
    s32 var_a4;

    if ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 3) {
        var_v0 = var_v1 * 4;
        var_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x2964));
    } else {
        var_v0 = var_v1 * 4;
        var_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x2953));
    }
    if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 3) {
        var_t0 = (*(s32 *)((s8 *)(D_80096A0C + ((*(u8 *)((s8 *)D_80096A0C + 0x72)) << 6)) + 0x2A10));
    } else {
        var_t0 = (*(s32 *)((s8 *)(D_80096A0C + ((*(u8 *)((s8 *)D_80096A0C + 0x72)) << 6)) + 0x2A00));
    }
    if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 1) {
        var_a2 = (*(s32 *)((s8 *)D_80096A0C + 0x2980));
        do { var_a3 = D_801083E4[*(u8 *)((s8 *)D_80096A0C + 0x72)].f0; } while (0);
        do { var_v1_2 = var_a2 < var_t0; } while (0);
    } else {
        var_a2 = (*(s32 *)((s8 *)D_80096A0C + 0x2984));
        do { do { do { var_a3 = D_801083E8[*(u8 *)((s8 *)D_80096A0C + 0x72)].f0; } while (0); } while (0); } while (0);
        var_v1_2 = var_a2 < var_t0;
    }
    var_a4 = (var_a2 <= 0x7FFFFFFE); temp = var_v1_2 & var_a4;
    if (temp) {
        var_v0_2 = 0 * 4;
        var_a1 = 0;
for (;;)
{
        if (var_a2 >= ((var_a3 * *(s32 *)(var_v0_2 + D_80108344)) / 100)) {
            var_a1 += 1;
            var_v0_2 = var_a1 * 4;
            if (var_a1 >= 6) {
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return 0;
            }
            continue;
        }
break;
}
        func_800F64E0_code_800F4F08(D_80096A0C + 0xA8 + ((((var_v0 + var_v1) * 0x10) + var_v1) * 0x10), *(D_8010833C + var_a1), var_a2, var_a3);
        return 1;
    }
    return 0;
}
