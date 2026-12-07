#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
f32 sinRadians(f32);

typedef struct {
    u8 pad0[0x20];
    f32 f20;
    u8 pad24[0x44];
    f32 f68;
    u8 pad6C[0x3E];
    u16 fAA;
    u8 padAC[0x0A];
    u8 fB6;
    u8 padB7[0x25];
    f32 fDC;
} Obj_8008A3CC;

f32 func_8008A3CC(Obj_8008A3CC *arg0) {
    s32 delta;
    f32 value;

    delta = arg0->fAA - arg0->fB6;
    if (delta > 0) {
        value = sinRadians((f32)delta * arg0->fDC) * arg0->f20;
        arg0->f68 = value;
    } else {
        return 0.0f;
    }
    return arg0->f68;
}

