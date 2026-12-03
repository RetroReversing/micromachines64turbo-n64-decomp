#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u16 a; u8 b; u8 c; } Ent;
extern void *func_8002C52C(void);
extern s32 func_8002C53C(void);
extern void func_80037DF8(s32, s32);
extern u8 D_800B25D1;
extern s8 D_800B2680;

void func_800380B0(void) {
    s32 i;
    s32 bits;
    s32 t;
    Ent *base;
    Ent *e;

    bits = func_8002C53C() & 0xFF;
    base = (Ent *) func_8002C52C();
    D_800B2680 = 0;
    i = 0;
    do {
        t = bits & (1 << i);
        if (t) {
            e = (Ent *) ((i * 4) + (s32) base);
            if ((e->a & 4) && (e->b & 1)) {
                if (!((D_800B25D1 >> i) & 1)) {
                    func_80037DF8(i, 1);
                    D_800B2680 = 1;
                }
            } else {
                D_800B25D1 &= ~(1 << i);
            }
        }
        i++;
    } while (i < 4);
}

