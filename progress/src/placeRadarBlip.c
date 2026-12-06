/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

/* Appends one blip (x, y as u16 pairs from blipPos) to the radar's blip list and bumps the count. */ void placeRadarBlip(void *blipPos, void *radar) {
    u16 count;
    void *entry;

    count = M2C_FIELD(radar, u16 *, 0x16);
    M2C_FIELD(radar, u16 *, 0x16) = (u16) (count + 1);
    entry = radar + ((count * 4) + 2);
    M2C_FIELD(entry, u16 *, 0) = (u16) M2C_FIELD(blipPos, u16 *, 0);
    M2C_FIELD(entry, u16 *, 2) = (u16) M2C_FIELD(blipPos, u16 *, 2);
}
