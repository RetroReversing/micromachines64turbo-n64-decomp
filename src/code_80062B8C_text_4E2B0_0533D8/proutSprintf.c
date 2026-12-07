#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void *memcpy(void *, const void *, unsigned int);

/* Copies len bytes of formatted output to dst and returns the position just past them. */ s32 proutSprintf(s32 dst, void *src, s32 len) {
    memcpy((void *)dst, src, len);
    return dst + len;
}

