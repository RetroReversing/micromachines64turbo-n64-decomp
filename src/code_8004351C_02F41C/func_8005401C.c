#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800D0308();
extern s32 D_80093274;
typedef struct { u8 f0; u8 pad[23]; } Slot_800B8584;
extern Slot_800B8584 D_800B8584[];
extern char D_802081A8[];

void func_8005401C(void) {
char __repair_stack_padding[8];
    s32 i;
    char *base;
    char *p;
    if (D_80093274 > 0) {
        base = D_802081A8;
        i = 0;
        do {
            p = (char *)(i * 0x270) + (s32)base;
            if (D_800B8584[i].f0 == 0 && *(u16 *)(p + 0x12E) == 0) {
                func_800D0308(i);
            }
            i += 1;
        } while (i < D_80093274);
    }
}

