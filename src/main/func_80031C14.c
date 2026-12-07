#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Maps a sound effect id to its sound slot index, or -1 for ids with no slot. */ s32 func_80031C14(s32 sfxId) {
    s32 id;

    id = sfxId & 0xFF;
    switch (id) {
    case 0xD:
        return 0;
    case 0xE:
        return 1;
    case 0xF:
        return 2;
    case 0x10:
        return 3;
    case 0x11:
        return 4;
    case 0x12:
        return 5;
    case 0x13:
        return 6;
    case 0x14:
        return 7;
    case 0x15:
        return 8;
    case 0x32:
        return 0xD;
    case 0x33:
        return 0xE;
    case 0x34:
        return 9;
    case 0x35:
        return 0xA;
    case 0x3C:
        return 0xB;
    case 0x3D:
        return 0xC;
    default:
        return -1;
    }
}

