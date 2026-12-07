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

extern s32 gameState;

/* Sort comparator: orders two race entries by the word at offset 0x418 of the racers they point to, ascending. */ s32 func_80058E90(void *entryA, void *entryB) {
    s32 *__base_D_80096A0C;
    s32 racerBase;
    u16 *wordPtr;
    s32 wordA;
    __base_D_80096A0C = &gameState;
    racerBase = *__base_D_80096A0C;
    wordPtr = (u16 *)((s8 *)(racerBase + ((*(u8 *)((s8 *)entryB + 0xA)) * 0x510)) + 0x418);
    wordA = *wordPtr;
    racerBase = racerBase + ((*(u8 *)((s8 *)entryA + 0xA)) * 0x510);
    return wordA - *(u16 *)((s8 *)racerBase + 0x418);
}

