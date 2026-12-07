#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 * volatile aiPathPtr;
/* Returns 1 when an AI path is loaded (aiPathPtr set) and its current command byte is 4, otherwise 0. */ s32 func_80237884_code_8022EED0(void)
{
    if (aiPathPtr != NULL && *aiPathPtr == 4) {
        return 1;
    }
    return 0;
}

