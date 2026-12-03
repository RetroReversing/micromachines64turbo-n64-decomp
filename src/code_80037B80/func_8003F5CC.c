#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8006077C(s32 a);
extern s32 D_80093274;
extern u16 D_80093276;
extern s32 D_800B2CE8;
extern u8 D_800BD390[];
extern u8 D_802081A8[];

void func_8003F5CC(void) {
    s32 i;
    s32 j;
    u8 *entry;

    for (i = 0; i < D_80093274; i++) {
        entry = D_802081A8 + i * 0x270;
        if (entry[0x130] == 0) {
            for (j = 0; j < D_80093274; j++) {
                if (D_800BD390[j] == i) {
                    entry[0xF0] = 1;
                    D_800B2CE8++;
                    entry[0x130] = 1;
                    *(s16 *)(entry + 0x248) = D_80093276 - j;
                    func_8006077C(1);
                }
            }
        }
    }
}

