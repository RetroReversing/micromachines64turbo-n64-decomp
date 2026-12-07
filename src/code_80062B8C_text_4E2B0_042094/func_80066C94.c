#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char slideBannerFlags[];

/* Marks the slide banner with the given id (low 8 bits) as set in slideBannerFlags. */ void func_80066C94(s32 bannerId) {
    *(slideBannerFlags + (bannerId & 0xFF)) = 1;
}

