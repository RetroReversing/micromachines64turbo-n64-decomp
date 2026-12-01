#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef struct { u16 f0; u8 pad[622]; } Slot_802083F2;
extern Slot_802083F2 D_802083F2[];
extern char D_80208400[];

s32 func_80064560(s32 arg0) {
    s32 var_a1;
    u16 temp_v0;
    u32 var_v1;

    temp_v0 = D_802083F2[arg0 & 0xFF].f0;
    var_a1 = 1;
    var_v1 = 0;
    switch (temp_v0) {
    case 2:
        var_v1 = (*(s16 *)(D_80208400 + ((arg0 & 0xFF) * 0x270)) - 0x46) / 10;
        goto block_7;
    case 4:
    case 5:
    case 6:
    case 9: {
        s32 v = *(s16 *)(D_80208400 + ((arg0 & 0xFF) * 0x270));
        if (v < 0) {
            v += 3;
        }
        var_v1 = (u32)v >> 2;
        var_a1 = 0;
        break;
    }
    case 1:
    case 3:
    case 7:
    case 8:
    case 10:
    case 11:
        var_v1 = (u32) *(u16 *)(D_80208400 + ((arg0 & 0xFF) * 0x270));
    block_7:
        var_a1 = 1;
        break;
    }
    return (var_v1 | (var_a1 << 8)) & 0xFFFF;
}

