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

extern M2C_UNK trackMarkerTable;
extern s16 trackMarkerParam0;
extern s16 D_800BE274;

/* Fills the track marker table with this track's checkpoint values. */ void loadTrackMarkers(void) {
    M2C_FIELD(&trackMarkerTable, s16 *, 0) = 0x12CD;
    trackMarkerParam0 = 0x1E8D;
    D_800BE274 = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 8) = 0x157B;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA) = 0x20AA;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x10) = 0x18F7;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x12) = 0x2159;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x14) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x18) = 0x1A61;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x1A) = 0x228F;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x1C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x20) = 0x1CD5;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x22) = 0x2390;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x24) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x28) = 0x1E01;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x2A) = 0x217A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x2C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x30) = 0x1C6A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x32) = 0x1F28;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x34) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x38) = 0x1E3C;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x3A) = 0x1CD2;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x3C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x40) = 0x1E36;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x42) = 0x1952;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x44) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x48) = 0x1C0B;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x4A) = 0x17CA;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x4C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x50) = 0x1B37;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x52) = 0x154A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x54) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x58) = 0x1923;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x5A) = 0x13D9;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x5C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x60) = 0x175A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x62) = 0x1104;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x64) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x68) = 0x13FD;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x6A) = 0x10F3;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x6C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x70) = 0x123A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x72) = 0x11E2;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x74) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x78) = 0x1381;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x7A) = 0x14B8;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x7C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x80) = 0x1349;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x82) = 0x17C7;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x84) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x88) = 0x10FB;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x8A) = 0x1C1D;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x8C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x90) = 0x1F05;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x92) = 0x529;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x94) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x98) = 0x1B34;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x9A) = 0x932;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x9C) = 0x7E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA0) = 0x1F18;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA2) = 0xCF0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA4) = 0x92;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA8) = 0x1CE6;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xAA) = 0x11E2;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xAC) = 0x32;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xB0) = 0x1D1F;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xB2) = 0x9DF;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xB4) = 0x6E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xB8) = 0x1E54;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xBA) = 0x156F;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xBC) = -0x64;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC0) = 0x1D75;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC2) = 0x917;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC4) = 0x64;
}
