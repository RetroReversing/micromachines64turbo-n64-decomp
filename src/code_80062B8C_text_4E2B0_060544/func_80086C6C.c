#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xAC];
    s16 halfAC;
} RecordHalfAC;

/* Clears the record's 16-bit field at 0xAC and returns value unchanged. */
s32 func_80086C6C(void *record, s32 value) {
    (((RecordHalfAC *) record)->halfAC) = 0;
    return value;
}

