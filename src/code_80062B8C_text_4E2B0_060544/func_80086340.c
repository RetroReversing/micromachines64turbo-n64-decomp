#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xD2];
    s8 fieldD2;
    u8 fieldD3;
} Rec_func_80086340;

/* Stores the next stream byte in the record's tag field at 0xD3, clears the field before it, and returns the advanced stream pointer. */ u8 *func_80086340(void *record, u8 *stream)
{
    ((Rec_func_80086340 *)record)->fieldD3 = (u8)*stream++;
    ((Rec_func_80086340 *)record)->fieldD2 = 0;
    return stream;
}


