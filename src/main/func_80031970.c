#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 keypadCharIndex;
extern s8 keypadChar;
extern s32 trackedSlotObject;

/* Clears the keypad character and its index to their idle values, and clears the tracked slot object. */ void func_80031970(void) {
    keypadChar = 0;
    keypadCharIndex = -1;
    trackedSlotObject = 0;
}

