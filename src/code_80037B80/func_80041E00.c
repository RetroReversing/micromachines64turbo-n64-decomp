#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80042154();
s32 func_800449BC();
extern s32 D_80094270;
extern s32 D_8009427C;
extern s32 D_801253C4;
extern char D_8038F800[];

void func_80041E00(s32 arg0, s32 arg1) {
    s32 x;
    x = (D_8009427C + 0xF) & ~0xF;
    x = (func_800449BC(x) + 0xF) & ~0xF;
    D_80094270 = x;
    func_80042154(arg0, arg1);
    D_801253C4 = D_8038F800 - D_80094270;
}

