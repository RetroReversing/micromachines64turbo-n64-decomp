#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_80034CAC();
s32 callPakAndCheck();

/* Runs the controller-pak check and, if it reports a nonzero status in its low byte, passes the result to the pak error handler. */ void func_802305E4_code_8022EED0(s32 slot, s32 pakArg, s32 context) {
    s32 pakResult;

    if (callPakAndCheck(slot, pakArg, context, &pakResult) & 0xFF) {
        func_80034CAC(context, pakResult);
    }
}

