#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern char D_800BD428[];
typedef struct {
    char *ptr;
    u8 pad[24];
} Slot_800BD430;
extern Slot_800BD430 D_800BD430[];
extern char D_800BD444[];
extern s32 *trackObjectFreeList;
extern s32 trackObjectList;

/* Points each of the 45 track-object slots at its record, terminates the slot list with NULL, and resets the pool head and track object list. */ void func_80067090(void) {
    s16 slotIndex = 0;

    do {
        D_800BD430[slotIndex].ptr = D_800BD444 + slotIndex * 28;
        slotIndex += 1;
    } while (slotIndex < 45);
    D_800BD430[slotIndex - 1].ptr = NULL;
    trackObjectFreeList = (s32 *)D_800BD428;
    trackObjectList = 0;
}

