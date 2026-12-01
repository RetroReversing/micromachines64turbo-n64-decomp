#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern char D_800BD428[];
typedef struct {
    char *ptr;
    u8 pad[24];
} Slot_800BD430;
extern Slot_800BD430 D_800BD430[];
extern char D_800BD444[];
extern s32 *D_800BD410;
extern s32 D_800BD414;

void func_80067090(void) {
    s16 var_a0 = 0;

    do {
        D_800BD430[var_a0].ptr = D_800BD444 + var_a0 * 28;
        var_a0 += 1;
    } while (var_a0 < 45);
    D_800BD430[var_a0 - 1].ptr = NULL;
    D_800BD410 = (s32 *)D_800BD428;
    D_800BD414 = 0;
}

