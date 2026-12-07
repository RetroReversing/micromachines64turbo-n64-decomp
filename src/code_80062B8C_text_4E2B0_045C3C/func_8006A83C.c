#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

extern M2C_UNK trackMarkers;
extern s16 trackMarkerY;
extern s16 trackMarkerZ;

/* Fills the track marker table with twelve constant x/y/z entries (8-byte stride); the first entry uses the trackMarkerY and trackMarkerZ globals. */ void func_8006A83C(void) {
    M2C_FIELD(&trackMarkers, s16 *, 0) = 0x4FAB;
    trackMarkerY = 0xEF4;
    trackMarkerZ = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 8) = 0x5001;
    M2C_FIELD(&trackMarkers, s16 *, 0xA) = 0xD09;
    M2C_FIELD(&trackMarkers, s16 *, 0xC) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x10) = 0x508C;
    M2C_FIELD(&trackMarkers, s16 *, 0x12) = 0xBCC;
    M2C_FIELD(&trackMarkers, s16 *, 0x14) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x18) = 0x4E1D;
    M2C_FIELD(&trackMarkers, s16 *, 0x1A) = 0xAB6;
    M2C_FIELD(&trackMarkers, s16 *, 0x1C) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x20) = 0x4A77;
    M2C_FIELD(&trackMarkers, s16 *, 0x22) = 0xB37;
    M2C_FIELD(&trackMarkers, s16 *, 0x24) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x28) = 0x491E;
    M2C_FIELD(&trackMarkers, s16 *, 0x2A) = 0x983;
    M2C_FIELD(&trackMarkers, s16 *, 0x2C) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x30) = 0x4B26;
    M2C_FIELD(&trackMarkers, s16 *, 0x32) = 0x85B;
    M2C_FIELD(&trackMarkers, s16 *, 0x34) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x38) = 0x4A58;
    M2C_FIELD(&trackMarkers, s16 *, 0x3A) = 0x5E1;
    M2C_FIELD(&trackMarkers, s16 *, 0x3C) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x40) = 0x4D09;
    M2C_FIELD(&trackMarkers, s16 *, 0x42) = 0x74D;
    M2C_FIELD(&trackMarkers, s16 *, 0x44) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x48) = 0x4BC2;
    M2C_FIELD(&trackMarkers, s16 *, 0x4A) = 0x5CF;
    M2C_FIELD(&trackMarkers, s16 *, 0x4C) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x50) = 0x4FDD;
    M2C_FIELD(&trackMarkers, s16 *, 0x52) = 0x7C5;
    M2C_FIELD(&trackMarkers, s16 *, 0x54) = -0x5A;
    M2C_FIELD(&trackMarkers, s16 *, 0x58) = 0x4EA1;
    M2C_FIELD(&trackMarkers, s16 *, 0x5A) = 0xA2C;
    M2C_FIELD(&trackMarkers, s16 *, 0x5C) = -0x5A;
}

