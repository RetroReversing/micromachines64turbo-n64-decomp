#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { u16 f0; u8 pad[82]; } Slot_802028D0;
extern Slot_802028D0 D_802028D0[];

void func_80044A68(s32 arg0, s16 arg1) {
    D_802028D0[arg0].f0 = arg1;
}

