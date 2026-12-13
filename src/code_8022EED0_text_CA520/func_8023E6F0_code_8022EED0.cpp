#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 slotEntryCount[];
extern u8 slotEntryPresent[];
extern u8 gSlotMenuState;
extern u8 slotMenuIndex;
extern u8 slotMenuEntryCursor;
void playSfx(s32 arg0);

/* Searches the current menu's slot entries for a free slot (probing from the cursor with stride 2, over two passes); on success stores the slot as the cursor and sets the menu state to 9, otherwise sets the state to 14. Plays a sound when arg0 is zero. */ void func_8023E6F0_code_8022EED0(s32 arg0)
{
    s32 pass;
    s32 v0;
    s32 candidate;
    s32 menuOffset;
s32 __repair_phase_off;
    s32 slot;
s32 __repair_phase_a0;
    s32 unusedS0;
    s32 foundState;
    u8 *menuIndexPtr;
    u8 *cursorPtr;
    s32 unusedTemp;
    u8 *__base_D_800BCFAA;

    __base_D_800BCFAA = &slotMenuEntryCursor;

    slot = arg0 & 0xFF;
    if (!slot) {
        playSfx(0);
    }
    pass = 0;
    cursorPtr = __base_D_800BCFAA;
    menuIndexPtr = &slotMenuIndex;
    foundState = 9;
 L720:
    unsigned old = *cursorPtr; candidate = old ^ pass;
 L72B:
    v0 = candidate + 2;
 L72C:
    candidate = v0; slot = (s8)candidate;
    v0 = pass + 1;
    if (slot < 0) goto L6BC;
    do {
        menuOffset = (*menuIndexPtr) * 308;
        if (slot < slotEntryCount[menuOffset]) {
            if (slotEntryPresent[menuOffset + (slot * 15)] == 0) {
                do { do { do { do { menuIndexPtr[0xF5] = foundState; } while (0); } while (0); } while (0); } while (0);
                do { do { do { do { menuIndexPtr[1] = candidate; } while (0); } while (0); } while (0); } while (0);
                return;
            }
        }
        do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { __repair_phase_a0 = (s8)candidate; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        v0 = pass + 1;
    } while (0);
    if (__repair_phase_a0 < 0) goto L6BC;
    __repair_phase_off = (*menuIndexPtr) * 308;
    if (__repair_phase_a0 < slotEntryCount[__repair_phase_off]) goto L72B;
 L6BC:
    v0 = pass + 1; pass = v0; if ((s8)pass < 2) goto L720;
    v0=14; gSlotMenuState=v0;
}


