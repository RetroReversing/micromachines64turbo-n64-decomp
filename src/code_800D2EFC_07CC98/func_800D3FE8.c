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

void *popFreeObjectNode();                              /* extern */
extern M2C_UNK runSoundChannelVolume;

/* Takes a free object node, stores the channel, volume and three parameter words in it, and queues it for runSoundChannelVolume. */ void func_800D3FE8(s16 channel, s16 volume, void *params) {
    void *node;

    node = popFreeObjectNode();
    M2C_FIELD(node, s16 *, 0) = 0x16;
    M2C_FIELD(node, M2C_UNK **, 4) = &runSoundChannelVolume;
    M2C_FIELD(node, s16 *, 0xC) = volume;
    M2C_FIELD(node, s16 *, 0xE) = channel;
    M2C_FIELD(node, s32 *, 0x10) = (s32) M2C_FIELD(params, s32 *, 0);
    M2C_FIELD(node, s32 *, 0x14) = (s32) M2C_FIELD(params, s32 *, 4);
    M2C_FIELD(node, s32 *, 0x18) = (s32) M2C_FIELD(params, s32 *, 8);
}

