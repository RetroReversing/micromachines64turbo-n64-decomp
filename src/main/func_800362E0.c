#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* Maps an ASCII character to its index in the text font table: digits, uppercase letters and punctuation get glyph indices, and other characters pass through unchanged. */ u8 func_800362E0(u8 ch) {
    if ((ch >= 0x30U) && (ch < 0x3AU)) {
        return (ch + 0xE0) & 0xFF;
    }
    if ((ch >= 0x41U) && (ch < 0x5BU)) {
        return (ch + 0xD9) & 0xFF;
    }
    switch (ch) {
    case 0x20: return 0xF;
    case 0x21: return 0x34;
    case 0x22: return 0x35;
    case 0x7E: return 0x36;
    case 0x27: return 0x37;
    case 0x2A: return 0x38;
    case 0x2B: return 0x39;
    case 0x2C: return 0x3A;
    case 0x2D: return 0x3B;
    case 0x2E: return 0x3C;
    case 0x2F: return 0x3D;
    case 0x3A: return 0x3E;
    case 0x3D: return 0x3F;
    case 0x3F: return 0x40;
    case 0x40: return 0x41;
    default: return ch;
    }
}

