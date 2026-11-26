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

M2C_UNK alLink(void *, void *);                     /* extern */
M2C_UNK alUnlink(void *);                           /* extern */

s32 _allocatePVoice(void *arg0, void **arg1, s16 arg2) {
    s16 var_a2;
    s32 var_s2;
    s32 var_v0;
    void *var_s0;

    var_a2 = arg2;
    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    var_s2 = 0;
    if ((var_s0 != NULL) || (var_s0 = M2C_FIELD(arg0, M2C_UNK **, 4), (var_s0 != NULL))) {
        *arg1 = var_s0;
        alUnlink(var_s0);
        alLink(var_s0, arg0 + 0xC);
        return 0;
    }
    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    var_v0 = 0;
    if (var_s0 != NULL) {
        do {
            if ((var_a2 >= M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), s16 *, 0x16)) && (M2C_FIELD(var_s0, s32 *, 0xD8) == 0)) {
                *arg1 = var_s0;
                var_s2 = 1;
                var_a2 = (s16) (u16) M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), s16 *, 0x16);
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
            var_v0 = var_s2;
        } while (var_s0 != NULL);
    }
    return var_v0;
}
