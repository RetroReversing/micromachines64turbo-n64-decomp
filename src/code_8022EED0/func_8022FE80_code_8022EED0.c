#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
s32 guMtxCatF();
s32 guMtxL2F();
extern s32 projMatrixAddr;
extern s32 viewMatrixAddr;
extern char gViewProjMatrix[];

/* Converts the view and projection matrices to float form and multiplies them into gViewProjMatrix. */ void func_8022FE80_code_8022EED0(void) {
    u8 gViewMatrixPtr[0x40];
    u8 gProjMatrix[0x40];

    guMtxL2F(gViewMatrixPtr, viewMatrixAddr);
    guMtxL2F(gProjMatrix, projMatrixAddr);
    guMtxCatF(gViewMatrixPtr, gProjMatrix, gViewProjMatrix);
}

