#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gameState;

struct __rows10 { char e[0x10]; };
struct __rows_D_80096A0C_10 { char pad[0x2980]; struct { char p0[0xa]; u8 ma; char pb[0x5]; } e[1]; };
struct __rows_D_80096A0C_510 { struct { char p0[0xb2]; u8 mb2; char pb3[0x45d]; } e[1]; };
/* Returns the place of racer `racerIndex` from the race record; the value is halved in the end-of-race states. */ u8 func_800589B0(s32 racerIndex) {
    s32 index = racerIndex;
    void *racer;

    if ((*(u8 *)((s8 *)gameState + 0x71) == 2) || (*(u8 *)((s8 *)gameState + 0x70) == 9)) {
        s8 *racerBase;
        racerBase = (s8 *)gameState;
        racerBase = racerBase + (index * 0x10);
        return (u8)(*(u8 *)(racerBase + 0x298A)) >> 1;
    }
    {
        s8 *base = (s8 *)gameState;
        racer = base + (index * 0x10);
    }
    if ((u8)(*(u8 *)((s8 *)racer + 0x2989)) < (u8)(*(u8 *)((s8 *)gameState + 0x6E))) {
        u8 mappedIndex;
        mappedIndex = (((struct __rows_D_80096A0C_10 *)gameState)->e[index].ma);
        return (((struct __rows_D_80096A0C_510 *)gameState)->e[mappedIndex].mb2);
    }
    return *(u8 *)((s8 *)racer + 0x298A);
}

