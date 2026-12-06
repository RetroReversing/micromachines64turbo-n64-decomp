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

s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */
extern s32 cameraDistanceOffset;
extern u8 cameraSmoothingEnabled;

void func_800E3F14(void *arg0) {
    s32 temp_s0;
    s32 var_s0;

    var_s0 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (cameraSmoothingEnabled != 0) {
        var_s0 = cameraDistanceOffset - var_s0;
    }
    var_s0 = (0x1800 - var_s0) & 0xFFF;
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((s32) (fixedSin12(var_s0) * M2C_FIELD(arg0, s32 *, 0x70)) / 4096);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((s32) (fixedCos12(var_s0) * M2C_FIELD(arg0, s32 *, 0x70)) / 4096);
}
