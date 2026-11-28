/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s32 D_800B2FE0;
extern s32 D_800B2FE8;
extern s32 D_802028E0;

void func_80044B70(s32 arg0) {
    s32 *__base_D_802028E0;
    s32 *__base_D_802028E0_entry;
    s32 var_a1;
    
    s32 var_v0_2;
    s32 var_v1;
    s32 temp;

    var_v1 = D_800B2FE0;
    if (var_v1 == arg0) {
        __base_D_802028E0_entry = &D_802028E0;
        D_800B2FE0 = *((s32 *)((s8 *)__base_D_802028E0_entry + (arg0 * 0x54)));
        var_a1 = arg0 * 4;
    } else {
        __base_D_802028E0_entry = &D_802028E0;
        temp = var_v1 * 5;
        var_a1 = var_v1 * 4;
        var_v0_2 = temp;
        for (;;) {
            __base_D_802028E0 = &D_802028E0;
            if (*((s32 *)((s8 *)__base_D_802028E0 + (((var_v0_2 * 4) + var_v1) * 4))) == arg0) {
                break;
            }
            var_v1 = *((s32 *)((s8 *)__base_D_802028E0 + ((((var_a1 + var_v1) * 4) + var_v1) * 4)));
            var_a1 = var_v1 * 4;
            var_v0_2 = var_v1 * 5;
        }
        *((s32 *)((s8 *)__base_D_802028E0 + (var_v1 * 0x54))) = *((s32 *)((s8 *)__base_D_802028E0 + (arg0 * 0x54)));
        var_a1 = arg0 * 4;
    }
    *((s32 *)((s8 *)__base_D_802028E0 + ((((var_a1 + arg0) * 4) + arg0) * 4))) = D_800B2FE8;
    D_800B2FE8 = arg0;
}
