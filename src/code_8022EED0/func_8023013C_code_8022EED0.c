#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 func_802300D0_code_8022EED0();
s32 func_8023021C_code_8022EED0();
extern u8 D_80248110[];
extern char D_80248114[];

s32 func_8023013C_code_8022EED0(s32 arg0, u8 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_802300D0_code_8022EED0(arg0);
    var_v0 = temp_v0;
    if ((temp_v0 == 1) || ((temp_v0 == 2) && ((D_80248110[arg0] != 0) | ((arg1 & 0xFF) != 0)))) {
        var_v0 = 1;
        D_80248110[arg0] = 0;
        D_80248114[arg0] = 0;
        if (arg2 != 0) {
            func_8023021C_code_8022EED0(arg0, arg2);
        }
    }
    return var_v0;
}

