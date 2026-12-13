#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

/* Fills an audio config block with the heap base and size, then starts audio voice setup through initializeAudioVoices. */ void func_8002F944(s32 assetHeapBase, s32 heapSize) {
    s32 config[16];

    config[0] = 0;
    config[1] = 0x18;
    config[2] = (s32) &D_800A7CE0;
    config[3] = 0xC;
    config[4] = assetHeapBase;
    config[5] = heapSize;
    config[9] = 0x40;
    config[6] = 0;
    config[7] = 0;
    config[8] = 0;
    config[11] = 0x7D00;
    config[10] = 0x100;
    config[12] = 0x1000;
    config[13] = 1;
    config[14] = 0x24;
    config[15] = 0x800;
    initializeAudioVoices(config);
}

