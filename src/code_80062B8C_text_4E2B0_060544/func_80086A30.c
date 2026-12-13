#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x24];
    f32 f24;
    u8 pad28[0x44];
    f32 f6C;
    f32 f70;
} Rec_func_80086A30;

extern f64 gCmdByteScale;

/* Stores the next command byte scaled by 1/64 into f6C, then squares f70 into f24. Returns the advanced command pointer. */
u8 *func_80086A30(void *obj, u8 *cmd)
{
    ((Rec_func_80086A30 *)obj)->f6C = (f32)((f64)(f32)*cmd++ * gCmdByteScale);
    ((Rec_func_80086A30 *)obj)->f24 = ((Rec_func_80086A30 *)obj)->f70 * ((Rec_func_80086A30 *)obj)->f70;
    return cmd;
}
