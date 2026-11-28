/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

extern f32 D_80026C10;
extern s32 D_800958F0;
extern s32 D_800958F4;
extern u16 D_800958F6;
extern s32 D_800958F8;
extern u16 D_800958FA;
extern M2C_UNK D_800B37E0;

s32 func_8004AEA4(void *arg0, void *arg1) {
    s32 sp0[3];
    s32 temp_t0;
    s32 temp_v1;
    s32 temp;

    temp = (s32) ((M2C_FIELD(&D_800B37E0, s16 *, 0) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 2) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 4) * M2C_FIELD(arg0, s16 *, 4))) >> 0xC;
    temp_t0 = temp + M2C_FIELD(&D_800B37E0, s32 *, 0x14);
    sp0[0] = temp_t0;
    sp0[1] = ((s32) ((M2C_FIELD(&D_800B37E0, s16 *, 6) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 8) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 0xA) * M2C_FIELD(arg0, s16 *, 4))) >> 0xC) + M2C_FIELD(&D_800B37E0, s32 *, 0x18);
    temp_v1 = ((s32) ((M2C_FIELD(&D_800B37E0, s16 *, 0xC) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 0xE) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 0x10) * M2C_FIELD(arg0, s16 *, 4))) >> 0xC) + M2C_FIELD(&D_800B37E0, s32 *, 0x1C);
    sp0[2] = temp_v1;
    if (temp_v1 >= D_800958F0) {
        M2C_FIELD(arg1, s16 *, 0) = (s16) (s32) (((f32) (D_800958F0 * temp_t0) / (f32) sp0[2]) + (f32) D_800958F4);
        M2C_FIELD(arg1, s16 *, 2) = (s16) (s32) (((f32) (D_800958F0 * sp0[1]) / (f32) sp0[2]) + (f32) D_800958F8);
    } else {
        M2C_FIELD(arg1, s16 *, 0) = (s16) (*(u16 *)((s8 *)sp0 + 2) + D_800958F6);
        M2C_FIELD(arg1, s16 *, 2) = (s16) (*(u16 *)((s8 *)sp0 + 6) + D_800958FA);
    }
    return (s32) ((f32) sp0[2] / D_80026C10);
}
