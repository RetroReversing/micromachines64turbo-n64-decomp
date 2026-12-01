#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_80096A0C;
s32 func_80058338(void *);

void func_80238BB0_code_8022EED0(void) {
    s32 i;

    for (i = 0; i < *((u8 *)D_80096A0C + 0x84); i++) {
        func_80058338((s8 *)D_80096A0C + (i * 0x510 + 0xA8));
    }
    *((u8 *)D_80096A0C + 0x84) = 0;
}

