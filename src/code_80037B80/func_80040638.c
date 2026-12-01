#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_8002FCDC();
s32 func_80054824();
extern s32 D_80093274;
extern char D_802081A8[];

void func_80040638(void) {
    s32 var_s0;
    s32 var_s1;
    void *temp_s0;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    var_s1 = 0;
    if (D_80093274 > 0) {
        do {
            temp_s0 = (((((var_s1 * 4) + var_s1) * 8) - var_s1) * 0x10) + D_802081A8;
            func_8002FCDC(0x13, 0, 0x80, temp_s0 + 0xD4);
            func_80054824(temp_s0, 1);
            var_s1 += 1;
            
        } while (var_s1 < D_80093274);
    }
}

