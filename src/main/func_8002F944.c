#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

M2C_UNK initializeAudioVoices(s32 *);                       /* extern */
extern M2C_UNK D_800A7CE0;

void func_8002F944(s32 arg0, s32 arg1) {
    s32 buf[16];

    buf[0] = 0;
    buf[1] = 0x18;
    buf[2] = (s32) &D_800A7CE0;
    buf[3] = 0xC;
    buf[4] = arg0;
    buf[5] = arg1;
    buf[9] = 0x40;
    buf[6] = 0;
    buf[7] = 0;
    buf[8] = 0;
    buf[11] = 0x7D00;
    buf[10] = 0x100;
    buf[12] = 0x1000;
    buf[13] = 1;
    buf[14] = 0x24;
    buf[15] = 0x800;
    initializeAudioVoices(buf);
}

