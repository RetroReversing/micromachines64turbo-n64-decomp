#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u8 b[4]; u16 half; } Copy6;
extern u8 D_80125028[];
extern u8 D_80244040[];
extern u16 D_802440A0;

void func_8022F554_code_8022EED0(void) {
    s32 i;

    i = 0;
    if (D_802440A0 != 0) {        do {
            *(Copy6 *)(D_80125028 + (u16)i * 6) = *(Copy6 *)(D_80244040 + (u16)i * 8);
            i++;
        } while ((u16)i < D_802440A0);
    }
}

