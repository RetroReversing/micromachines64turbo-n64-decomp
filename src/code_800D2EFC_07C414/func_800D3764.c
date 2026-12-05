#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80094288;
extern u8 D_800FFC8C;
extern s32 D_80220904, D_80220914, D_80220924;
typedef struct { s32 m0; s32 pad[3]; } Row;
extern Row D_8021FCB4[];
#define FILL(word) { s32 end; v = (word); i = D_80094288; end = i; if (i < i + 0x16) { do { } while (0); end += 0x16; do { D_8021FCB4[i].m0 = v; i++; } while (i < end); } }
void func_800D3764(void) {
    s32 i;
    s32 v;
    u8 next;
    switch (D_800FFC8C) {
    case 0: FILL(D_80220904); break;
    case 7: FILL(D_80220914); break;
    case 0xE: FILL(D_80220924); break;
    case 0x15: FILL(D_80220914); break;
    }
    do { next = (v = D_800FFC8C + 1); } while (0); D_800FFC8C = next;
    if (next >= 0x1D) D_800FFC8C = 0;
}

