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

/* Stores an r, g, b colour triple at offsets 0x14-0x16 of obj, if obj is non-null. */ void setObjectColor(void *obj, s8 r, s8 g, s8 b) {
    if (obj != NULL) {
        M2C_FIELD(obj, s8 *, 0x14) = r;
        M2C_FIELD(obj, s8 *, 0x15) = g;
        M2C_FIELD(obj, s8 *, 0x16) = b;
    }
}
