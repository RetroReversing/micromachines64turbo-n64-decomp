#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80095D18[];
extern char D_80095D28[];
extern s16 D_800B8428;
extern s16 D_800B84E2;
extern u16 D_800B8526;
extern s16 D_800B852E;
extern s16 D_800B854A;

void func_800509BC(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    

     __repair_rows: { do { do { do { temp_a0 = D_800B84E2 * 2; } while (0); } while (0); } while (0); }
if (0) goto __repair_rows; 
    do { temp_a1 = (s32) (*(s16 *)(D_80095D18 + temp_a0) * (D_800B852E - D_800B8428)) >> 8;
    D_800B8428 += temp_a1; } while (0);
    temp_a1_2 = temp_a1 >> *(s16 *)(D_80095D28 + temp_a0);
    do { if (D_800B854A != 0) {
        D_800B8526 = D_800B8526 - temp_a1_2;
    } else {
        D_800B8526 = D_800B8526 + temp_a1_2;
    } } while (0);

}

