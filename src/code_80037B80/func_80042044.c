#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 dmaRomToRam();
s32 getOverlayDataAddress();
extern char D_207B340[];
extern s32 dmaRamBase;
extern s32 D_8009426C;
extern s32 assetHeapBase;
extern s32 dmaHeapFree;
extern char D_8025C16F[];
extern char ramHeapEnd[];
extern char romOverlayDataEnd[];
extern char playerDataRomBase[];
extern char D_E09DEE0[];

/* Loads the player data block and a second boot asset block from ROM into aligned RAM buffers, and records the RAM ranges and the bytes left for later use. */ void func_80042044(void) {
    s32 *romSrcB;
    s32 ramBufferStart;
    s32 ramBufferB;
    s32 romOffsetA;
        s32 blockSize;
    s32 romEndB;
        s32 paddedSize;

    ramBufferStart = (s32) &D_8025C16F & ~0xF;
    D_8009426C = ramBufferStart;
    blockSize = (s32) &D_E09DEE0 & 0xFFFFFF;
    dmaRomToRam(playerDataRomBase, ramBufferStart, blockSize);
    assetHeapBase = blockSize + D_8009426C;
    romOffsetA = (s32) &D_207B340 & 0xFFFFFF;
    romSrcB = romOffsetA + romOverlayDataEnd;
    romEndB = getOverlayDataAddress(1);
    ramBufferB = (assetHeapBase + 0xF) & ~0xF;
    dmaRamBase = ramBufferB;
    blockSize = (s32)romEndB - (s32)romSrcB;
    dmaRomToRam(romSrcB, ramBufferB, blockSize);
    dmaRamBase -= romOffsetA;
    paddedSize = blockSize + 0x40;
    romEndB = paddedSize + assetHeapBase;
    assetHeapBase = romEndB;
    dmaHeapFree = ramHeapEnd - romEndB;
}

