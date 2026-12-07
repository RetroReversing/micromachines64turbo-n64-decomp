#include "decompdecomp_sync_504187d70e36a4da210d.h"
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
extern s32 D_80094264;
extern s32 D_80094268;
extern s32 sceneHeapBase;
extern s32 dmaHeapFree;
extern char D_8025C16F[];
extern char ramHeapEnd[];
extern char romOverlayDataEnd[];
extern char D_B04D35D0[];
extern char playerDataRomBase[];

/* Copies two ROM segments into 16-byte-aligned RAM buffers and records their addresses. */ void func_80041F10(void) {
    s32 *segPtr;
    s32 bufStart;
    s32 bufAligned;
    s32 segOffset;
    s32 segSize;
    
s32 __repair_phase_temp_s3_2;
    s32 romEnd;
    s32 nextFree;
    s32 temp;
    s32 pad;

    bufStart = (s32) &D_8025C16F & ~0xF;
    D_80094264 = bufStart;
    D_80094268 = bufStart;
    __repair_phase_temp_s3_2 = bufStart + 0x150E0;
    D_80094264 = (__repair_phase_temp_s3_2 + 0xF) & ~0xF;
    segSize = playerDataRomBase - (s32) &D_B04D35D0;
    dmaRomToRam(D_B04D35D0, D_80094264, segSize);
    sceneHeapBase = segSize + D_80094264;
    segOffset = (s32) &D_207B340 & 0xFFFFFF;
    segPtr = segOffset + romOverlayDataEnd;
    romEnd = getOverlayDataAddress(1);
    bufAligned = (sceneHeapBase + 0xF) & ~0xF;
    dmaRamBase = bufAligned;
    segSize = (s32)romEnd - (s32)segPtr;
    dmaRomToRam(segPtr, bufAligned, segSize);
    dmaRamBase -= segOffset;
    pad = segSize + 0x40;
    nextFree = pad + sceneHeapBase;
    sceneHeapBase = nextFree;
    dmaHeapFree = ramHeapEnd - nextFree;
}

