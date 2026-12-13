#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 tableFillStartRow;
extern u8 fillPhase;
extern s32 D_80220904, D_80220914, D_80220924;
typedef struct { s32 m0; s32 pad[3]; } Row;
extern Row fillTable[];
#define FILL(word) { s32 end; v = (word); i = tableFillStartRow; end = i; if (i < i + 0x16) { do { } while (0); end += 0x16; do { fillTable[i].m0 = v; i++; } while (i < end); } }
/* Advances the fill phase (wrapping at 0x1D); on some phases it writes a phase-specific value into 0x16 rows of fillTable starting at tableFillStartRow. */ void func_800D3764(void) {
    s32 i;
    s32 v;
    u8 nextPhase;
    switch (fillPhase) {
    case 0: FILL(D_80220904); break;
    case 7: FILL(D_80220914); break;
    case 0xE: FILL(D_80220924); break;
    case 0x15: FILL(D_80220914); break;
    }
    do { nextPhase = (v = fillPhase + 1); } while (0); fillPhase = nextPhase;
    if (nextPhase >= 0x1D) fillPhase = 0;
}

