#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK serviceSoundObjectState();                            /* extern */

/* Clears the racer's 0x98 flag and the 0x19 flag of its sound object at 0xEC, then calls serviceSoundObjectState on the racer. */ /* Clears the racer's sound flag and the sound-channel flag of its attached sound object, then services that object's state. */ void func_80038B7C(void *racer) {
    void *temp_v0;

    M2C_FIELD(racer, s8 *, 0x98) = 0;
    temp_v0 = M2C_FIELD(racer, M2C_UNK **, 0xEC);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s8 *, 0x19) = 0;
    }
    serviceSoundObjectState();
}

