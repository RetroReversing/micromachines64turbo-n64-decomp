#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 *gameState;
u32 getRacerInputMode(s32 racerIndex);

/* Returns a racer's setup index: a direct slot number from gameState, a value from the racer's record in the roster table, or 8 or 2 for the special modes. */
u8 func_8022517C_code_80222D60(s32 racerIndex) {
    u32 mode = getRacerInputMode(racerIndex);
    u8 *base;
    if (mode == 1) goto direct;
    if (mode == 0) goto indirect;
    return (mode == 2) ? 8 : 2;
indirect:
    base = gameState;
    base += ((base + racerIndex)[0x8F] & 0x7F) * 0x510;
    return base[0xB2];
direct:
    return (gameState + racerIndex)[0x8F] & 0x7F;
}

