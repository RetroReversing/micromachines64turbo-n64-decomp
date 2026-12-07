#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad_0[0x34];
    s32 field_34;
    s32 field_38;
    char pad_3C[0x44];
    s32 field_80;
    char pad_84[4];
    s32 field_88;
    s32 field_8C;
    char pad_90[0x12];
    s16 field_A2;
    s16 field_A4;
} Rec;

/* Reads three big-endian u16 values from the stream: the first is added to the record's base at field_80, and the next two are offsets stored at field_38 (plus field_8C) and field_34 (plus field_88), with both enabled flags set; returns the new field_80 value. */ s32 func_80086558(void *record, u8 *stream)
{
    s32 offset;
    s32 base;

    base = *stream++ << 8;
    base += *stream++;
    offset = *stream++ << 8;
    offset += *stream++;
    ((Rec *)record)->field_38 = ((Rec *)record)->field_8C + offset;
    ((Rec *)record)->field_A2 = 1;
    offset = *stream++ << 8;
    offset += *stream++;
    ((Rec *)record)->field_34 = ((Rec *)record)->field_88 + offset;
    ((Rec *)record)->field_A4 = 1;
    return ((Rec *)record)->field_80 + base;
}

