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

u8 stepTowardLimit(s16, u8, u8, u8);                  /* extern */

/* Steps each of the three tint bytes toward its target, using the shared rate in src. */ void stepTintTowardTargets(void *src, void *tint) {
    M2C_FIELD(tint, u8 *, 0) = stepTowardLimit(M2C_FIELD(src, s16 *, 0), M2C_FIELD(src, u8 *, 6), M2C_FIELD(tint, u8 *, 0), M2C_FIELD(src, u8 *, 9));
    M2C_FIELD(tint, u8 *, 1) = stepTowardLimit(M2C_FIELD(src, s16 *, 2), M2C_FIELD(src, u8 *, 7), M2C_FIELD(tint, u8 *, 1), M2C_FIELD(src, u8 *, 9));
    M2C_FIELD(tint, u8 *, 2) = stepTowardLimit(M2C_FIELD(src, s16 *, 4), M2C_FIELD(src, u8 *, 8), M2C_FIELD(tint, u8 *, 2), M2C_FIELD(src, u8 *, 9));
}
