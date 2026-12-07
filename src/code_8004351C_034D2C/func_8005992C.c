#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 menuConfirmFlag;

/* Returns the menu confirm flag, which is set by raiseMenuConfirmFlag and cleared by clearMenuConfirmFlag. */ u8 func_8005992C(void) {
    return menuConfirmFlag;
}

