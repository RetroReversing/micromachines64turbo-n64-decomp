#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14();
s32 func_8023A400_code_8022EED0();
extern char D_800BC418[];
extern struct { u8 value; } D_800BC427;
extern char D_80247AE4[];

s32 func_8023A524_code_8022EED0(s32 arg0) {
    s32 action;

    if (arg0 == 0x26) {
        goto case_26;
    }
    if (arg0 == 0x27) {
        if (func_8023A400_code_8022EED0() & 0xFF) {
            return 0;
        }
        func_80031B14(6);
        return 1;
    }
    goto default_case;

case_26:
    if (D_800BC427.value == 0) {
        action = 7;
    } else {
        D_800BC427.value -= 1;
        *(D_800BC418 + D_800BC427.value) = 0;
        action = 6;
    }
    goto call_action;

default_case:
    if (D_800BC427.value == 8) {
        action = 7;
    } else {
        u8 index = D_800BC427.value;
        D_800BC427.value = index + 1;
        *(D_800BC418 + index) = *(D_80247AE4 + arg0);
        *(D_800BC418 + D_800BC427.value) = 0;
        action = 6;
    }

call_action:
    func_80031B14(action);
    return 0;
}

