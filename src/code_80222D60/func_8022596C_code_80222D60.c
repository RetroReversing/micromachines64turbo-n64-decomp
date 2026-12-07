#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char hudSlotBlocks[];

/* Returns the ready flag (byte 0) of HUD slot slotIndex, or 1 if the index is out of range (8 slots, 0xB80 bytes each). */ u8 func_8022596C_code_80222D60(s8 slotIndex) {
  u32 slotIndexU;
    slotIndexU = (u32) (slotIndex & 0xFF);
    if (slotIndexU < 8U)
    {
    return *(hudSlotBlocks + (slotIndex * 0xB80));
    }
    return 1U;
}

