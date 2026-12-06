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

extern M2C_UNK trackMarkerTable;
extern s16 trackMarkerParam0;
extern s16 D_800BE274;

/* Fills the track marker table with this track's checkpoint values: each marker stores three s16 fields, with the third set to 0 for its first entry. */ void initTrackMarkerData(void) {
    M2C_FIELD(&trackMarkerTable, s16 *, 0) = 0x21C;
    trackMarkerParam0 = 0xEE7;
    D_800BE274 = -0xE1;
    M2C_FIELD(&trackMarkerTable, s16 *, 8) = 0xE8;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA) = 0x8CC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC) = -0xFA;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x10) = 0x2D3;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x12) = 0x517;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x14) = -0xF0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x18) = 0xC1;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x1A) = 0x13;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x1C) = -0x1D6;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x20) = 0x389;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x22) = 0x68B;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x24) = -0xFA;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x28) = 0x5F6;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x2A) = 0xC05;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x2C) = -0xC8;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x30) = 0x66C;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x32) = 0x1500;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x34) = -0xFA;
}
