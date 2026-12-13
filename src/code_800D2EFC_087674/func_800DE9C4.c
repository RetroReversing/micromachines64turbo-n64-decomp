#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to finishGfxDisplayList (matched), with its names changed by decompdecomp */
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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK gfxDoneMessage;
extern M2C_UNK gfxMsgQueue;
extern void *gfxCursor;

typedef struct { s32 f0; s32 f4; } PtrRec_temp_v1;
void func_800DE9C4(void) {
    void **__base_D_800AD1E4;
    void *temp_v1;

    do {
    __base_D_800AD1E4 = &gfxCursor;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    } while (0);
    ((PtrRec_temp_v1 *) temp_v1)->f0 = 0xE9000000;
    ((PtrRec_temp_v1 *) temp_v1)->f4 = 0;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    /*__repair_pointer_balance*/if ((unsigned long)__base_D_800AD1E4 & 0x10000) {
if ((unsigned long)__base_D_800AD1E4 & 0x100) {
osSendMesg(&gfxMsgQueue, &gfxDoneMessage, 1);
} else {
osSendMesg(&gfxMsgQueue, &gfxDoneMessage, 1);
}
} else {
if ((unsigned long)__base_D_800AD1E4 & 0x100) {
osSendMesg(&gfxMsgQueue, &gfxDoneMessage, 1);
} else {
osSendMesg(&gfxMsgQueue, &gfxDoneMessage, 1);
}
}
}

