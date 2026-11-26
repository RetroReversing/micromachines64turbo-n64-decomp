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

f32 func_80075A30();
f32 func_80076950();
extern f32 D_80025CC0;
extern f32 D_80025CC4;
extern f32 D_80025CC8;

void func_8002A4EC(s32 arg0, s32 arg1, void *arg2) {
    f32 temp_fs1;
    f32 temp_fv1;

    temp_fs1 = func_80075A30(arg0, arg1);
    do { do { do { arg0 &= 0xFF; } while (0); } while (0); } while (0);
    temp_fv1 = func_80076950();
    switch (arg0) {
        case 0:
            M2C_FIELD(arg2, f32 *, 0) = (f32) D_80025CC0;
            M2C_FIELD(arg2, f32 *, 4) = 0.0f;
            M2C_FIELD(arg2, f32 *, 8) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0x10) = temp_fs1;
            M2C_FIELD(arg2, f32 *, 0x14) = temp_fv1;
            M2C_FIELD(arg2, f32 *, 0x18) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0x1C) = (f32) -temp_fv1;
            M2C_FIELD(arg2, f32 *, 0x20) = temp_fs1;
            return;
        case 1:
            M2C_FIELD(arg2, f32 *, 0) = temp_fs1;
            M2C_FIELD(arg2, f32 *, 4) = 0.0f;
            M2C_FIELD(arg2, f32 *, 8) = (f32) -temp_fv1;
            M2C_FIELD(arg2, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0x10) = (f32) D_80025CC4;
            M2C_FIELD(arg2, f32 *, 0x14) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0x18) = temp_fv1;
            M2C_FIELD(arg2, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0x20) = temp_fs1;
            break;
        case 2:
            M2C_FIELD(arg2, f32 *, 0) = temp_fs1;
            M2C_FIELD(arg2, f32 *, 4) = (f32) -temp_fv1;
            M2C_FIELD(arg2, f32 *, 8) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0xC) = temp_fv1;
            M2C_FIELD(arg2, f32 *, 0x10) = temp_fs1;
            M2C_FIELD(arg2, f32 *, 0x14) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0x18) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(arg2, f32 *, 0x20) = (f32) D_80025CC8;
            return;
    }
    return;
}
