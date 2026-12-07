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

M2C_UNK releaseSlotFade(s16);                         /* extern */
M2C_UNK settleScriptSlot(void *);                      /* extern */
M2C_UNK recycleListNode(s32);                         /* extern */
M2C_UNK freeEffectSlot(s32);                         /* extern */

/* Releases the fade, list node and effect slot attached to an object, clears its 0x160 field and settles its script slot. */ void func_800552EC(void *object) {
    releaseSlotFade(M2C_FIELD(object, s16 *, 0x17A));
    recycleListNode(M2C_FIELD(object, s32 *, 0x168));
    freeEffectSlot(M2C_FIELD(object, s32 *, 0x16C));
    M2C_FIELD(object, s16 *, 0x160) = 0;
    settleScriptSlot(object);
}

