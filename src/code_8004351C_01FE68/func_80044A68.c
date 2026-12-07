#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { u16 f0; u8 pad[82]; } Slot_802028D0;
extern Slot_802028D0 D_802028D0[];

/* Stores value in the first 16-bit field of audio slot entry slot. */ void func_80044A68(s32 slot, s16 value) {
    D_802028D0[slot].f0 = value;
}

