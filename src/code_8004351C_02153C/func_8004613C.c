#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_802028DC[];

void func_8004613C(s32 arg0, s32 arg1) {
    *(s32 *)(D_802028DC + (arg0 * 0x54)) = arg1;
}
