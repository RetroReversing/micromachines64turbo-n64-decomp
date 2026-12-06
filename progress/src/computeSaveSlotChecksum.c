/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s32 gameState;

/* Computes a 3-byte checksum over the 4 bytes of a save slot record in gameState, starting from seed; checksum[0] is an XOR, checksum[1] a sum, and checksum[2] a sum weighted by position. */ void computeSaveSlotChecksum(s8 slotIndex, void *checksum, u8 seed) {
    s32 i;
    u8 *src;
    int slotData;
    int slotOffset;

    do {
    slotOffset = (slotIndex * 0x510) + 0xA8;
    slotData = slotOffset + gameState;
    M2C_FIELD(checksum, u8 *, 2) = seed;
    M2C_FIELD(checksum, u8 *, 1) = seed;
    M2C_FIELD(checksum, u8 *, 0) = seed;
    i = 0;
    src = slotData;
    } while (0);
    do {
        M2C_FIELD(checksum, u8 *, 0) = (u8) (M2C_FIELD(checksum, u8 *, 0) ^ *src);
        M2C_FIELD(checksum, u8 *, 1) = (u8) (M2C_FIELD(checksum, u8 *, 1) + *src);
        M2C_FIELD(checksum, u8 *, 2) = (u8) (M2C_FIELD(checksum, u8 *, 2) + (*src * (i & 7)));
        i += 1;
        src += 1;
    } while ((u32) (i & 0xFF) < 4U);
}
