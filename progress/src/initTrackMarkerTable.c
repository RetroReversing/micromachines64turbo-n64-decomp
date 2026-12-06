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

/* Fills the track marker table with constant entries: each marker is an 8-byte record holding three halfwords (x, y, z), and the table header is set first. */ /* Fills the track marker table with its constant position and heading entries, one 6-halfword record per marker, and sets the two header words. */ void initTrackMarkerTable(void) {
    M2C_FIELD(&trackMarkerTable, s16 *, 0) = 0xEFC;
    trackMarkerParam0 = 0x383;
    D_800BE274 = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 8) = 0x12CD;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA) = 0xA6;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x10) = 0x1999;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x12) = 0xA6;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x14) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x18) = 0x1D06;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x1A) = 0x3D8;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x1C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x20) = 0x1B22;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x22) = 0x6F3;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x24) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x28) = 0x185B;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x2A) = 0x6F3;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x2C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x30) = 0x1417;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x32) = 0x495;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x34) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x38) = 0xEB5;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x3A) = 0x3F2;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x3C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x40) = 0xA5E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x42) = 0x279;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x44) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x48) = 0x1EBE;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x4A) = 0x372;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x4C) = -0xEC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x50) = 0x1A87;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x52) = 0x250;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x54) = -0xF0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x58) = 0x1EFB;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x5A) = 0x824;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x5C) = -0xF0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x60) = 0x1D46;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x62) = 0xADF;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x64) = -0xDC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x68) = 0x1F40;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x6A) = 0x10E9;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x6C) = -0xE6;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x70) = 0x1D23;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x72) = 0xA37;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x74) = -0xFA;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x78) = 0x19E1;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x7A) = 0x317;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x7C) = -0xDC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x80) = 0x1286;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x82) = 0xB4;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x84) = -0xF0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x88) = 0x1875;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x8A) = 0x354;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x8C) = -0xFA;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x90) = 0xEFC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x92) = 0x383;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x94) = -0x100;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x98) = 0x9CF;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x9A) = 0xA1;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x9C) = -0x78;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA0) = 0x38B;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA2) = 0x277;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA4) = -0x64;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA8) = 0x188;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xAA) = 0x65D;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xAC) = -0xA0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xB0) = 0x577;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xB2) = 0x92A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xB4) = -0x50;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xB8) = 0x483;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xBA) = 0xB11;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xBC) = -0x64;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC0) = 0x61F;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC2) = 0xA99;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC4) = -0x50;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC8) = 0x735;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xCA) = 0xB41;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xCC) = -0x78;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xD0) = 0x84A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xD2) = 0xF43;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xD4) = -0x78;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xD8) = 0xEC9;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xDA) = 0x139E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xDC) = -0x64;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xE0) = 0xA98;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xE2) = 0x161C;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xE4) = -0xEA;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xE8) = 0x8B9;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xEA) = 0xED5;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xEC) = -0xB4;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xF0) = 0x61E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xF2) = 0x93A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xF4) = -0x78;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xF8) = 0x628;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xFA) = 0xAB2;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xFC) = -0x50;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x100) = 0x1BE;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x102) = 0x8D2;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x104) = -0x78;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x108) = 0x1E0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x10A) = 0x1D3;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x10C) = -0x82;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x110) = 0xCE6;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x112) = 0x1D6;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x114) = -0x8C;
}
