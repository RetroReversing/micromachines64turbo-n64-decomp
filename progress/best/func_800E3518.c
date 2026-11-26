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

extern s32 D_80093278;
extern s16 D_801DD874;
extern s16 D_801DDC70;
extern s16 D_801DDD3C;
extern s16 D_801DDE08;
extern s16 D_801DDED4;
extern s16 D_801DE06C;

f32 func_800E3518(void *arg0, f32 arg1) {
    f32 var_fv0;
    s16 var_v1;
    s32 var_v0;

    switch (D_80093278) {
    case 11:
        var_v1 = D_801DDE08;
        var_v0 = M2C_FIELD(arg0, s16 *, 0x2C) < var_v1;
goto block_11;
    case 12:
        if ((M2C_FIELD(arg0, s16 *, 0x2C) >= D_801DDED4) || (var_fv0 = (f32) D_801DDED4, !(var_fv0 < arg1))) {
            var_v1 = D_801DDE08;
            var_v0 = M2C_FIELD(arg0, s16 *, 0x2C) < var_v1;
            goto block_11;
        }
        break;
    case 13:
        var_v1 = D_801DE06C;
        var_v0 = M2C_FIELD(arg0, s16 *, 0x2C) < var_v1;
        goto block_11;
    case 14:
        if ((M2C_FIELD(arg0, s16 *, 0x2C) >= D_801DDD3C) || (var_fv0 = (f32) D_801DDD3C, !(var_fv0 < arg1))) {
            var_v1 = D_801DDC70;
            var_v0 = M2C_FIELD(arg0, s16 *, 0x2C) < var_v1;
            goto block_11;
        }
        break;
    case 15:
        var_v1 = D_801DD874;
        var_v0 = M2C_FIELD(arg0, s16 *, 0x2C) < var_v1;
        block_11:
        var_fv0 = arg1;
        if (var_v0 != 0) {
            var_fv0 = (f32) var_v1;
            if (!(var_fv0 < arg1)) {
            default:
                var_fv0 = arg1;
            }
        }
        break;
    }
    return var_fv0;
}
