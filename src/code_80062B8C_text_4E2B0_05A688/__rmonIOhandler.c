#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_800232F4 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOhandler in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DE14 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073DA4 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOhandler in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOhandler in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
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

s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK __rmonExecute(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800C6A90;
extern M2C_UNK D_800C6AA8;
extern M2C_UNK *D_800C6AB0;
extern M2C_UNK D_800C6AB8;

void __rmonIOhandler(void) {
    M2C_UNK sp10;
    s32 var_s0;

    osCreateMesgQueue(&D_800C6A90, &D_800C6AA8, 1);
    osSetEventMesg(0x14, &D_800C6A90, 0);
    D_800C6AB0 = &D_800C6AB8;
for (;;)
{
    osRecvMesg(&D_800C6A90, 0, 1);
    __rmonExecute(&D_800C6AB8);
    D_800C6AB0 = &D_800C6AB8;
    var_s0 = 0;
    do {
        var_s0 += __osRdbSend(&sp10, 1, 0xB);
    } while (var_s0 <= 0);
    continue;
break;
}
}

