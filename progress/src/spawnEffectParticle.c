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

u32 lcgRandomMod(u32); /* matched callee */
void * allocObjectNode(void); /* matched callee */
/* Allocates an effect particle, copies the source position into it, gives it random motion and a lifetime, and returns it (or NULL when no node is free). */ void *spawnEffectParticle(void *srcPos, void *arg1, s16 tag, s8 kind) {
    void *particle;
    void *result;

    particle = allocObjectNode();
    result = NULL;
    if (particle != NULL) {
        M2C_FIELD(particle, s32 *, 0) = (s32) M2C_FIELD(srcPos, s32 *, 0);
        M2C_FIELD(particle, s32 *, 4) = (s32) M2C_FIELD(srcPos, s32 *, 4);
        M2C_FIELD(particle, s32 *, 8) = (s32) M2C_FIELD(srcPos, s32 *, 8);
        M2C_FIELD(particle, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(particle, s32 *, 0) >> 8);
        M2C_FIELD(particle, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(particle, s32 *, 4) >> 8);
        M2C_FIELD(particle, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(particle, s32 *, 8) >> 8);
        M2C_FIELD(particle, s16 *, 0x54) = tag;
        M2C_FIELD(particle, s16 *, 0x50) = lcgRandomMod(0x1000U);
        M2C_FIELD(particle, s16 *, 0x4E) = lcgRandomMod(0x400U);
        M2C_FIELD(particle, s16 *, 0x4C) = lcgRandomMod(0x400U);
        M2C_FIELD(particle, s16 *, 0x30) = (s16) ((lcgRandomMod(0x7FFFU) >> 9) - 0x20);
        M2C_FIELD(particle, s16 *, 0x32) = (s16) ((lcgRandomMod(0x7FFFU) >> 2) - 0x1000);
        M2C_FIELD(particle, s16 *, 0x34) = (s16) ((u32) -lcgRandomMod(0x7FFFU) >> 3);
        M2C_FIELD(particle, s16 *, 0x46) = 0xA;
        M2C_FIELD(particle, s8 *, 0x58) = kind;
        M2C_FIELD(particle, s16 *, 0x56) = (s16) ((lcgRandomMod(0x7FFFU) >> 0xB) + 0x1388);
        result = particle;
    }
    return result;
}
