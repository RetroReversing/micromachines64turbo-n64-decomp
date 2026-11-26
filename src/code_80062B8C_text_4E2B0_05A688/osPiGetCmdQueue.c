#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8009A2C0;
extern s32 D_8009A2C8;

s32 osPiGetCmdQueue(void) {
    if (D_8009A2C0 == 0) {
        return 0;
    }
    return D_8009A2C8;
}
