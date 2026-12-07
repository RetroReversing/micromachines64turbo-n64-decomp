#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
s32 guMtxCatF();
s32 guMtxL2F();
extern s32 projMatrixAddr;
extern s32 viewMatrixAddr;
extern char gViewProjMatrix[];

/* Converts the view and projection matrices to float form and multiplies them into gViewProjMatrix. */ void func_8022FE80_code_8022EED0(void) {
    u8 viewMatrix[0x40];
    u8 projMatrix[0x40];

    guMtxL2F(viewMatrix, viewMatrixAddr);
    guMtxL2F(projMatrix, projMatrixAddr);
    guMtxCatF(viewMatrix, projMatrix, gViewProjMatrix);
}

