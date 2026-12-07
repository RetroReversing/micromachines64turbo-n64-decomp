#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

M2C_UNK dmaRomToRam(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 getOverlayDataAddress(M2C_UNK);                         /* extern */
extern M2C_UNK *dmaRamBase;
extern M2C_UNK overlayHeapBase;
extern M2C_UNK romOverlayDataEnd;

/* Points the DMA RAM base at the overlay heap and copies the ROM data after romOverlayDataEnd into it, up to the ROM end. */ void func_80043DD4(void) {
    s32 romEnd;

    romEnd = getOverlayDataAddress(0);
    dmaRamBase = &overlayHeapBase;
    dmaRomToRam(&romOverlayDataEnd, &overlayHeapBase, romEnd - (s32) &romOverlayDataEnd);
}

