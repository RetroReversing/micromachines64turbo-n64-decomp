#include "common.h"

extern u8 * volatile D_80257B10;
s32 func_80237884_code_8022EED0(void)
{
    if (D_80257B10 != NULL && *D_80257B10 == 4) {
        return 1;
    }
    return 0;
}
