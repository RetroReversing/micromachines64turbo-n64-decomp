#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct { char pad[0x70]; u8 unk_70; } S0;
typedef struct { char pad[0x372]; u8 unk_372, unk_373, unk_374; } Rec;
extern S0 *gameState;
/* Returns the player select slot byte for the current game mode (0, 1 or 2 pick one of three slots); returns 6 for any other mode. */ u8 func_800E8F1C(Rec *slots) {
    switch (gameState->unk_70) {
    case 0: return slots->unk_372;
    case 2: return slots->unk_373;
    case 1: return slots->unk_374;
    default: return 6;
    }
}

