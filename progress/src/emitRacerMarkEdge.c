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

M2C_UNK emitPolyEdge(u16 *, s16 *, M2C_UNK, s16, s32, s32); /* extern */

/* Emits a marker edge at a racer's position, sized by the given value, with the low byte of kind as its life. */ void emitRacerMarkEdge(void *racer, s16 size, s32 kind) {
    u16 corners[3];
    s16 zeroVerts[3];

    zeroVerts[0] = 0;
    zeroVerts[1] = 0;
    zeroVerts[2] = 0;
    corners[0] = M2C_FIELD(racer, u16 *, 2);
    corners[1] = M2C_FIELD(racer, u16 *, 6);
    corners[2] = M2C_FIELD(racer, u16 *, 0xA) - 4;
    emitPolyEdge(corners, zeroVerts, 5, (s16) (size / 20), 7, kind & 0xFF);
}
