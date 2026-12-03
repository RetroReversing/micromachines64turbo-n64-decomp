#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern M2C_UNK func_800386C8(s32, s32);
extern s32 D_80093274;
extern s32 D_800B28AC;
typedef struct { u8 f0; u8 pad[15]; } Slot_80208240;
extern Slot_80208240 D_80208240[];

void func_80038600(s32 arg0) {
    s32 i;

    D_800B28AC = 0;
    for (i = 0; i < D_80093274; i++) {
        if (D_80208240[((i * 4 + i) * 8 - i)].f0 != 0) {
            D_800B28AC += 1;
        }
    }
    for (i = 0; i < D_80093274; i++) {
        func_800386C8(i, arg0);
    }
}

