#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* Converts a game font character code to its ASCII equivalent; codes without a mapping become '*'. */ s32 func_800360B8(u8 gameChar) {
    if ((gameChar >= 0x10U) && (gameChar < 0x1AU)) {
        return (gameChar + 0x20) & 0xFF;
    }
    if ((gameChar >= 0x1AU) && (gameChar < 0x34U)) {
        return (gameChar + 0x27) & 0xFF;
    }
    switch (gameChar) {
    case 0xF: return 0x20;
    case 0x34: return 0x21;
    case 0x35: return 0x22;
    case 0x36: return 0x23;
    case 0x37: return 0x27;
    case 0x38: return 0x2A;
    case 0x39: return 0x2B;
    case 0x3A: return 0x2C;
    case 0x3B: return 0x2D;
    case 0x3C: return 0x2E;
    case 0x3D: return 0x2F;
    case 0x3E: return 0x3A;
    case 0x3F: return 0x3D;
    case 0x40: return 0x3F;
    case 0x41: return 0x40;
    default: return 0x2A;
    }
    return gameChar;
}

