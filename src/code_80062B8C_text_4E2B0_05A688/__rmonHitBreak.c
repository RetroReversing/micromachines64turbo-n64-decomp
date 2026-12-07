#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80023A84 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonHitBreak in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082EB4 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079904 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010FEB4 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonHitBreak in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __rmonStopUserThreads(M2C_UNK);             /* extern */
M2C_UNK osInvalICache(s32 *, M2C_UNK);              /* extern */
M2C_UNK osWritebackDCache(s32 *, M2C_UNK);          /* extern */
M2C_UNK rmonFindFaultedThreads();                   /* extern */
extern s32 *sTempBreakpoint;
extern s32 sTempBreakpointOrigInsn;
extern s32 *sFallThroughBreakpoint;
extern s32 sFallThroughBreakpointOrigInsn;

/* On a breakpoint hit, restores the original instructions at the breakpoint addresses (if still BREAK), then stops user threads and finds the faulted ones. */
void __rmonHitBreak(void) {
    u32 breakInsn;

    if (sTempBreakpoint != NULL) {
        breakInsn = *sTempBreakpoint;
        if ((breakInsn & 0xFC00003F) == 0xD) {
            *sTempBreakpoint = sTempBreakpointOrigInsn;
            osWritebackDCache(sTempBreakpoint, 4);
            osInvalICache(sTempBreakpoint, 4);
        }
        sTempBreakpoint = NULL;
    }
    if (sFallThroughBreakpoint != NULL) {
        breakInsn = *sFallThroughBreakpoint;
        if ((breakInsn & 0xFC00003F) == 0xD) {
            *sFallThroughBreakpoint = sFallThroughBreakpointOrigInsn;
            osWritebackDCache(sFallThroughBreakpoint, 4);
            osInvalICache(sFallThroughBreakpoint, 4);
        }
        sFallThroughBreakpoint = NULL;
    }
    __rmonStopUserThreads(0);
    rmonFindFaultedThreads();
}
