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

void func_8006A6F4(void) {
    M2C_FIELD(&trackMarkerTable, s16 *, 0) = 0xA2E;
    trackMarkerParam0 = 0x12FB;
    D_800BE274 = -0x1D;
    M2C_FIELD(&trackMarkerTable, s16 *, 8) = 0x683;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xA) = 0x13BB;
    M2C_FIELD(&trackMarkerTable, s16 *, 0xC) = 0x1E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x10) = 0xB7B;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x12) = 0x1578;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x14) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x18) = 0x1155;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x1A) = 0x178F;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x1C) = -0x1E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x20) = 0x15FC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x22) = 0x1645;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x24) = -0x28;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x28) = 0x11BC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x2A) = 0x11DD;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x2C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x30) = 0x18E0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x32) = 0xDBC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x34) = 0x32;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x38) = 0x15BC;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x3A) = 0x923;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x3C) = 0x1E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x40) = 0x10E7;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x42) = 0xE16;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x44) = 0x1E;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x48) = 0x13D8;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x4A) = 0x101A;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x4C) = 0;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x50) = 0x1040;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x52) = 0x1337;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x54) = 0x14;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x58) = 0xA81;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x5A) = 0x1439;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x5C) = -0x14;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x60) = 0xFD3;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x62) = 0x158C;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x64) = 0x14;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x68) = 0x16EF;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x6A) = 0x1395;
    M2C_FIELD(&trackMarkerTable, s16 *, 0x6C) = 0;
}
