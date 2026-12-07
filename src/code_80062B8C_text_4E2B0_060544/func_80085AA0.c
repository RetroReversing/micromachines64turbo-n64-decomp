#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef union { s32 word; struct { u8 pad[2]; u16 half; } halves; } Value;
typedef struct { u8 pad[0xAC]; u16 fieldAC; } Rec;

/* Reads a 1- or 2-byte packed value from src into rec->fieldAC and returns the pointer past it. */ u8 *func_80085AA0(void *rec, u8 *src) {
    Value packed;
    packed.word = *src++;
    if (packed.word >= 0x80) {
        packed.word &= 0x7F;
        packed.word <<= 8;
        packed.word |= *src++;
    }
    ((Rec *)rec)->fieldAC = packed.halves.half;
    return src;
}
