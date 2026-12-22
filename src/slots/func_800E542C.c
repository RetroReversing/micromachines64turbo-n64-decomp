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

M2C_UNK copyString(s32, M2C_UNK *, s32);         /* extern */
M2C_UNK applyRepeatingKey(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_800CDB80;
extern M2C_UNK D_800CDB88;
extern M2C_UNK D_800CDB90;
extern M2C_UNK D_800CDB9C;
extern M2C_UNK D_800CDBA8;
extern M2C_UNK D_800CDBB0;
extern M2C_UNK D_800CDBB4;

/* Writes the fixed label string for slot kinds 0 to 4 to dest, or formats a numbered label for other kinds. */ void func_800E542C(s32 dest, s32 index) {
    M2C_UNK label;
    u32 kind;

    kind = index & 0xFF;
    switch (kind) {
    case 0:
        copyString(dest, &D_800CDB80, index);
        return;
    case 1:
        copyString(dest, &D_800CDB88, index);
        return;
    case 2:
        copyString(dest, &D_800CDB90, index);
        return;
    case 3:
        copyString(dest, &D_800CDB9C, index);
        return;
    case 4:
        copyString(dest, &D_800CDBA8, index);
        return;
    default:
        sprintf(&label, &D_800CDBB0, index & 0xFF);
        applyRepeatingKey(0, &label, &D_800CDBB4, 6, dest);
        return;
    }
}

