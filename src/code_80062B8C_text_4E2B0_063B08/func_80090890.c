#include "common_room_verified_1236950582541.h"

extern s32 D_8009ABB4[];

s32 func_80090890(void) {
    s32 sp0;
    s32 sp4;
    void *sp8;

    sp4 = 0;
    sp0 = 0;
    while (D_8009ABB4[sp0] != 0) {
        sp8 = (void *)D_8009ABB4[sp0];
        if (*(s32 *)((s8 *)sp8 + 4) > sp4) {
            sp4 = *(s32 *)((s8 *)sp8 + 4);
        }
        sp0++;
    }
    return sp4;
}
