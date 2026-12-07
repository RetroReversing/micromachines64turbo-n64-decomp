#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern u8 gOneTimeFlag;

/* Sets the one-time flag to 1 the first time it is called; later calls do nothing. */ void func_800FE838_code_800F784C(void) {
    if (gOneTimeFlag == 0) {
        gOneTimeFlag = 1;
    }
}

