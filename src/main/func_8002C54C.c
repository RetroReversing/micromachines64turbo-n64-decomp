#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern int D_8009B740;
extern int D_8009B744;
s32 func_8002C4BC();
s32 osContInit();
extern char D_8009B638[];
extern char D_8009B63A[];
extern char D_8009B63B[];
extern char D_8009B658[];
extern char D_8009B65A[];
extern char D_8009B65B[];
extern char D_8009B680[];
extern char D_8009B682[];
extern char D_8009B684[];
extern char D_8009B686[];
extern char D_8009B688[];
extern char D_8009B750[];
extern char D_800AD128[];

void func_8002C54C(void) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;

    osContInit(D_800AD128, D_8009B750, D_8009B750 - 0x118);
    { u8 *p; do { p = (u8 *) &D_8009B740; } while (0); *(s32 *) p = 0; *(s32 *) (p + 0x4) = 0; }
    var_a0 = 0;
    do {
        temp_v0 = ((var_a0 * 2) + var_a0) * 8;
        *(s16 *)(D_8009B680 + temp_v0) = 0;
        *(s16 *)(D_8009B682 + temp_v0) = 0;
        *(s16 *)(D_8009B684 + temp_v0) = 0;
        *(s16 *)(D_8009B686 + temp_v0) = 0;
        *(s16 *)(D_8009B688 + temp_v0) = 0;
        temp_v1 = var_a0 * 4;
        *(u8 *)(D_8009B65B + temp_v1) = *(u8 *)(D_8009B63B + temp_v1);
        *(s16 *)(D_8009B658 + temp_v1) = *(u16 *)(D_8009B638 + temp_v1);
        *(u8 *)(D_8009B65A + temp_v1) = *(u8 *)(D_8009B63A + temp_v1);
        var_a0 += 1;
        
    } while (var_a0 < 4);
    func_8002C4BC(var_a0);
}

