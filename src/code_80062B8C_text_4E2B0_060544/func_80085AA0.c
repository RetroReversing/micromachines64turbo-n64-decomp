#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef union { s32 word; struct { u8 pad[2]; u16 half; } halves; } Value;
typedef struct { u8 pad[0xAC]; u16 fieldAC; } Rec;

u8 *func_80085AA0(void *arg0, u8 *arg1) {
    Value value;
    value.word = *arg1++;
    if (value.word >= 0x80) {
        value.word &= 0x7F;
        value.word <<= 8;
        value.word |= *arg1++;
    }
    ((Rec *)arg0)->fieldAC = value.halves.half;
    return arg1;
}
