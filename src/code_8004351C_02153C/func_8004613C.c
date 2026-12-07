#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_802028DC[];

/* Stores a 32-bit value in the first word of a transform slot entry (entries are 0x54 bytes apart). */ void func_8004613C(s32 slot, s32 value) {
    *(s32 *)(D_802028DC + (slot * 0x54)) = value;
}

