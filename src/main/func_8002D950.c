#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 updateRaceObjects();
s32 func_8003C234();
s32 func_8003CEE4();
s32 func_80040AD0();
s32 func_80040C44();
s32 func_80047418();
s32 func_8005271C();
s32 func_8005EA88();
s32 func_800669B4();
s32 updateHudMessages();
s32 func_8006CA40();
s32 func_800CEAB0();
s32 func_800D4DD4();
s32 func_800DC9C8();
s32 func_800E3C3C();
s32 func_800E3E90();
s32 func_800E4540();
s32 func_8012DF4C();
extern s32 D_800932A0;
extern u8 D_8009444C;
extern s8 D_800AD1A0;
extern char D_800AD1B8[];
extern u16 D_800AD1D0;
extern u8 D_800C2EB4;
extern char D_80125280[];

void func_8002D950(void) {
    s32 var_s0;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    var_s0 = 0;
    if (D_800932A0 > 0) {
        do {
            func_8012DF4C();
            updateRaceObjects();
            func_8003CEE4();
            func_8005271C();
            func_800CEAB0();
            func_800D4DD4();
            func_8005EA88();
            if (D_8009444C != 0) {
                func_80047418();
            }
            func_8003C234(D_80125280);
            func_800E4540(D_80125280);
            var_s0 += 1;
            func_80040C44();
            D_800AD1D0 += 1;
        } while (var_s0 < D_800932A0);
    }
    func_800E3C3C(D_80125280);
    func_800E3E90(D_80125280, D_800AD1B8);
    func_800669B4();
    if (D_800C2EB4 != 0) {
        func_8006CA40();
    }
    func_800DC9C8();
    updateHudMessages();
    func_80040AD0();
    D_800AD1A0 = 0;
}

