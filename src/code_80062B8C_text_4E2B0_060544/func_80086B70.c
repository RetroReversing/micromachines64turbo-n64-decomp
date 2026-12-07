#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 (*gRecordEventCallback)(s32, s32);

typedef struct {
    s32 field_0;
    char pad_4[0x40];
    s32 field_44;
} Rec;

/* Reads a record id and length from the stream (two-byte length when the high bit is set), then reports flagged records to the callback. */ u8 *func_80086B70(void *record, u8 *stream)
{
    s32 length;
    s32 recordId;
    recordId = (s32)*stream++;
    length = (s32)*stream++;
    if (length & 0x80) {
        length &= 0x7F;
        length = length << 8;
        length = length | *stream++;
    }
    if ((((Rec *)record)->field_0 & 2) && !(((Rec *)record)->field_0 & 1) && (gRecordEventCallback != NULL)) {
        gRecordEventCallback(((Rec *)record)->field_44, recordId);
    }
    return stream;
}

