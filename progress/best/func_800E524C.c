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

void func_800E524C(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3) {
    u8 __repair_frame[8];
    M2C_UNK *var_a1;
    M2C_UNK *var_v0;
    s32 temp_a2;
    s32 var_v1;
    s32 temp;

    do {
    temp = arg2 - 1;
    { M2C_UNK *__fence_var_a1; { __fence_var_a1 = var_a1; } M2C_FIELD(arg0, M2C_UNK **, 0) = __fence_var_a1; }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_a2 = temp;
    var_a1 = arg1;
    var_v1 = 0;
    } while (0);
    if (temp_a2 > 0) {
        var_v0 = (void *) ((arg3) + (s32) var_a1);
        do {
            *var_a1 = var_v0;
            var_v1 += 1;
            var_a1 = var_v0;
            var_v0 = (void *) ((arg3) + (s32) var_a1);
        } while (var_v1 < temp_a2);
    }
    *var_a1 = NULL;
}
