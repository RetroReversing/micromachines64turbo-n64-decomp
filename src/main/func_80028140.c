#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes one byte into RAM by read-modifying the enclosing big-endian word, leaving the other three bytes unchanged. */ void func_80028140(s32 address, s32 value) {
    s32 wordAddr;
    s32 shift;

    shift = (~address & 3) * 8;
    wordAddr = address & ~3;
    *(s32 *)wordAddr = (s32) ((*(s32 *)wordAddr & ~(0xFF << shift)) | ((value & 0xFF) << shift));
}

