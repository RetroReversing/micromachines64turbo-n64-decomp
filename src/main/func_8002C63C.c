#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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
M2C_UNK addFormattedTextEntry(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK gTextEntryResetLabel;
extern s32 textEntryPending;

/* If a text entry is pending, adds the string at gTextEntryResetLabel at (40, 80) and clears the pending flag. */
void func_8002C63C(void) {
    if (textEntryPending != 0) {
        addFormattedTextEntry(&gTextEntryResetLabel, 0x28, 0x50, 0, 0, 0, 0, 0, 0, 0);
        textEntryPending = 0;
    }
}
