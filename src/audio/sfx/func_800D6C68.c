#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

M2C_UNK drawRacerHeadingArrow(s8);                          /* extern */
void *allocObjectNode();                              /* extern */
extern u32 soundSlotIndex;
extern u16 soundSerial;
extern M2C_UNK sListenerOffset;

/* Allocates a sound node at a fixed-point position (values shifted left 8 bits) for a racer, storing its volume and a rotating slot serial; the listener offset is set from the racer's field at 0x90. */ void func_800D6C68(void *position, void *racer, s16 volume) {
    void *node;

    M2C_FIELD(&sListenerOffset, s16 *, 0) = 0;
    M2C_FIELD(&sListenerOffset, s16 *, 2) = 0;
    M2C_FIELD(&sListenerOffset, s16 *, 4) = 0;
    node = allocObjectNode();
    if (node != NULL) {
        M2C_FIELD(node, s32 *, 0) = (s32) (M2C_FIELD(position, s32 *, 0) << 8);
        M2C_FIELD(node, s32 *, 4) = (s32) (M2C_FIELD(position, s32 *, 4) << 8);
        M2C_FIELD(node, s32 *, 8) = (s32) (M2C_FIELD(position, s32 *, 8) << 8);
        M2C_FIELD(node, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(node, s32 *, 0) >> 8);
        M2C_FIELD(node, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(node, s32 *, 4) >> 8);
        M2C_FIELD(node, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(node, s32 *, 8) >> 8);
        M2C_FIELD(node, s16 *, 0x3C) = 0;
        M2C_FIELD(node, s16 *, 0x46) = 0xC;
        M2C_FIELD(node, s16 *, 0x4C) = 0;
        M2C_FIELD(&sListenerOffset, s16 *, 4) = (s16) (M2C_FIELD(racer, u16 *, 0x90) - 0x800);
        drawRacerHeadingArrow(M2C_FIELD(racer, s8 *, 0x217));
        if ((u32) soundSlotIndex >= 8U) {
            soundSlotIndex = 0;
        }
        M2C_FIELD(node, u16 *, 0x4E) = (u16) soundSerial;
        soundSlotIndex += 1;
        M2C_FIELD(node, s16 *, 0x50) = volume;
        M2C_FIELD(node, u16 *, 0x52) = (u16) M2C_FIELD(racer, u16 *, 0x216);
    }
}

