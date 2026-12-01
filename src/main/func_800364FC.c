#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
void *func_8002C52C(void);
u8 func_8002C53C(void);
s32 func_80034AC8(s32);
s32 func_800380B0();
s32 func_800385DC(s32);
extern u8 D_800B00C0;
typedef struct { u16 flag; u8 b2; u8 b3; } Entry;
s32 func_800364FC(s32 arg0) {
    s32 sp10;
    s32 sp14;
    Entry *sp18;
    s32 sp1C;
    sp1C = func_8002C53C() & 0xFF;
    sp18 = func_8002C52C();
    if ((1 << arg0) & sp1C) {
        if ((sp18[arg0].flag & 4 & 0xFFFF) && (sp18[arg0].b2 & 1 & 0xFF)) {
            if (!(((s32) D_800B00C0 >> arg0) & 1)) {
                sp10 = func_80034AC8(arg0);
                if (sp10 == 0xA) {
                    func_800380B0();
                    if (func_800385DC(arg0) != 0) { return 1; } else { return 8; }
                }
                if (((s32) D_800B00C0 >> arg0) & 1) { return 2; } else { return 1; }
            } else { return 0; }
        } else {
            D_800B00C0 &= ~(1 << arg0);
            return 1;
        }
    } else { return 1; }
}

