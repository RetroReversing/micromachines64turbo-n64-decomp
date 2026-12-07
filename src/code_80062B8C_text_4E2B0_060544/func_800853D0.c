#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x2C];
    f32 startValue;
    u8 pad30[0x20];
    f32 latchedValue;
    u8 pad54[0x64];
    u8 flag;
} ReadFlagRecord;

/* Reads one flag byte from the command stream into the record; when the flag is set, latches the start value. Returns the advanced stream pointer. */
u8 *func_800853D0(void *rec, u8 *stream)
{
    ((ReadFlagRecord *)rec)->flag = (u8)*stream++;
    if (((ReadFlagRecord *)rec)->flag != 0) {
        ((ReadFlagRecord *)rec)->latchedValue = ((ReadFlagRecord *)rec)->startValue;
    }
    return stream;
}
