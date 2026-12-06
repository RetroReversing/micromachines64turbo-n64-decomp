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

void *allocObjectNode();                              /* extern */
M2C_UNK updateRacerTrackTarget(void *);                      /* extern */

void *func_800D7AB8(s32 arg0, s16 arg1, s16 arg2) {
    void *var_s0;

    if (arg0 != 0) {
        var_s0 = allocObjectNode();
        if (var_s0 != NULL) {
            M2C_FIELD(var_s0, s16 *, 0x54) = arg1;
            M2C_FIELD(var_s0, s16 *, 0x56) = arg1;
            M2C_FIELD(var_s0, s16 *, 0x58) = arg2;
            M2C_FIELD(var_s0, s32 *, 0x4C) = arg0;
            M2C_FIELD(var_s0, s16 *, 0x46) = 0xD;
            updateRacerTrackTarget(var_s0);
        }
    }
    return var_s0;
}
