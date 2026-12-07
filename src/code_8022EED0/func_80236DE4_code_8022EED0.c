#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { s32 f0; u8 pad[56]; } Slot_80257B10;
extern Slot_80257B10 aiPathPtr[];
extern u8 cachedRacerCount;

/* Returns 1 if every racer's AI path slot is idle (f0 == 0), otherwise 0. */ s32 func_80236DE4_code_8022EED0(void) {
    s32 i;
    s32 allIdle;
    s32 var_v1;
    int isIdle;

    allIdle = 1;
    i = 0;
    if (cachedRacerCount != 0) {
        do {
            isIdle = -(aiPathPtr[(i & 0xFF)].f0 == 0);
            allIdle &= isIdle;
            i += 1;
        } while ((i & 0xFF) != cachedRacerCount);
    }
    return allIdle & 0xFF;
}

