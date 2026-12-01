#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 func_80028A50(u8 *arg0) {
    u8 *var_v1;
    u8 temp_v0;

    var_v1 = arg0 + 1;
    if (*arg0 != 0) {
        do {
            temp_v0 = *var_v1;
            var_v1 += 1;
        } while (temp_v0 != 0);
    }
    return var_v1 - arg0;
}

