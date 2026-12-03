#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80044120();
s32 func_800449BC();
extern s32 D_80094270;
extern s32 D_8009427C;
extern s32 D_800AD44C;
extern s32 D_800AD450;
extern s32 D_801253C4;
extern char D_8038F800[];

void func_80041D78(void) {
    s32 a;
    s32 x;
    a = (D_8009427C + 0xF) & ~0xF;
    a = func_800449BC(a) + 0xF;
    x = a & ~0xF;
    D_800AD450 = x;
    D_800AD44C = x + 0x1D58;
    D_80094270 = (x + 0x2DBF) & ~0xF;
    func_80044120(1);
    D_801253C4 = D_8038F800 - D_80094270;
}

