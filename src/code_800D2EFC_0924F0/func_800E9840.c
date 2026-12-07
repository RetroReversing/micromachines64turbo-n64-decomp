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

M2C_UNK formatRaceTime(s32);                         /* extern */
M2C_UNK appendString(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK D_800CDEB0;
extern M2C_UNK D_800CDEB4;

/* Appends a race time entry's text to buf: unset times (0x7FFFFFFF) print nothing; otherwise the entry's label at offset 4 is appended, along with two fixed suffix strings. */ void func_800E9840(s32 *timeEntry, M2C_UNK buf) {
    formatRaceTime(*timeEntry);
    if (*timeEntry != 0x7FFFFFFF) {
        appendString(buf, &D_800CDEB0);
        appendString(buf, (M2C_UNK *)((s8 *)timeEntry + 4));
        appendString(buf, &D_800CDEB4);
    }
}


