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

f32 func_8008A7D0(f32, s32);                         /* extern */
M2C_UNK alSynSetPitch(M2C_UNK *, s32, f32);         /* extern */
extern f64 D_800276F0;
extern f64 D_800276F8;
extern f32 D_80027700;
extern s32 D_800CCF38;
extern M2C_UNK D_800CD1A0;

void func_80089B4C(void *arg0, s32 arg1, f32 arg2) {
    f32 sp10;
    f32 sp14;
    f32 temp_fv0;
    void *var_a0;

    do { var_a0 = arg0; } while (0);
    sp10 = M2C_FIELD(arg0, f32 *, 0x2C);
    if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
        do { do { do { var_a0 = (void *) M2C_FIELD(arg0, u8 *, 0xB8); } while (0); } while (0); } while (0);
        if ((u32) ((s32) var_a0 & 0xFFFF) >= (u16) M2C_FIELD(arg0, u16 *, 0xAA)) {
            do { sp14 = (sp10 - M2C_FIELD(arg0, f32 *, 0x4C)) / (f32) M2C_FIELD(arg0, u8 *, 0xB8); } while (0);
            sp14 *= (f32) M2C_FIELD(arg0, u16 *, 0xAA);
            sp10 = M2C_FIELD(arg0, f32 *, 0x4C) + sp14;
        }
        M2C_FIELD(arg0, f32 *, 0x50) = sp10;
    }
    temp_fv0 = sp10 + (arg2 + M2C_FIELD(arg0, f32 *, 0x24));
    sp10 = temp_fv0;
    if (temp_fv0 == M2C_FIELD(arg0, f32 *, 0x28)) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x28) = sp10;
    sp10 = func_8008A7D0((f32) ((f64) sp10 * D_800276F0), var_a0);
    if (D_800276F8 < (f64) sp10) {
        sp10 = D_80027700;
        M2C_FIELD(arg0, s8 *, 0xBB) = 0;
    }
    alSynSetPitch(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38, sp10);
}
