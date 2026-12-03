#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093274;
extern char D_800B2DA8[];
extern char D_800B2DB0[];
extern char D_800B2DB1[];
extern char D_800B2DB2[];

s32 func_80044080(s32 arg0, s32 arg1) {
    u8 __repair_frame[8];
    char *__base_D_800B2DA8;
    s32 temp_v1;
    s32 var_a2;
    s32 temp;
    s32 temp2;

    var_a2 = 0;
    if (D_80093274 > 0) {
        do {
            temp2 = var_a2 * 3;
            temp_v1 = temp2 * 4;
            var_a2 += 1;
            temp = temp2;
            if (*(D_800B2DB0 + temp_v1) == (arg0 & 0xFF) &&
                *(D_800B2DB1 + temp_v1) == (arg1 & 0xFF)) {
                __base_D_800B2DA8 = D_800B2DA8;
                return *(s32 *)(__base_D_800B2DA8 + temp_v1 +
                                *(D_800B2DB2 + temp_v1) * 4);
            }
        } while (var_a2 < D_80093274);
    }
    return 0;
}

