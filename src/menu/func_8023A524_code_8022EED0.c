#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx();
s32 updateSelectMenuEntries();
extern char nameEntryBuffer[];
extern struct { u8 value; } D_800BC427;
extern char D_80247AE4[];

/* Handles one key press on the name-entry screen: 0x26 deletes the last character, 0x27 confirms, and any other key appends its character (up to 8). Plays a sound for each. */ s32 func_8023A524_code_8022EED0(s32 key) {
    s32 sfxId;

    if (key == 0x26) {
        goto case_26;
    }
    if (key == 0x27) {
        if (updateSelectMenuEntries() & 0xFF) {
            return 0;
        }
        playSfx(6);
        return 1;
    }
    goto default_case;

case_26:
    if (D_800BC427.value == 0) {
        sfxId = 7;
    } else {
        D_800BC427.value -= 1;
        *(nameEntryBuffer + D_800BC427.value) = 0;
        sfxId = 6;
    }
    goto call_action;

default_case:
    if (D_800BC427.value == 8) {
        sfxId = 7;
    } else {
        u8 charPos = D_800BC427.value;
        D_800BC427.value = charPos + 1;
        *(nameEntryBuffer + charPos) = *(D_80247AE4 + key);
        *(nameEntryBuffer + D_800BC427.value) = 0;
        sfxId = 6;
    }

call_action:
    playSfx(sfxId);
    return 0;
}

