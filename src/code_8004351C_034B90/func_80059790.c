#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
    s32 f18;
    s16 f1C;
} S_D_800BBE10;

extern u16 D_80096C4E;
void func_800577C0(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, s16 arg5);

void func_80059790(void *arg0, s32 arg1) {
    S_D_800BBE10 *obj = arg0;
    s32 next;
    s32 color;

    if (arg1 & 0xFF) {
        next = (D_80096C4E + 4) % 96;
        D_80096C4E = next;
        if ((u16)D_80096C4E >= 0x31U) {
            color = 0xFA - next;
        } else {
            color = D_80096C4E + 0x9A;
        }
        color &= 0xFF;
        func_800577C0(obj, color, color, color, obj->f18, obj->f1C);
    } else {
        func_800577C0(obj, 0x40, 0x40, 0x40, obj->f18, obj->f1C);
    }
}

