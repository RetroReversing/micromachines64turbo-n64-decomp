#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to osReadHost in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CE00 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070010 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osReadHost in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005EC60 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern s32 D_8009A500;
extern M2C_UNK D_800C6A60;
extern M2C_UNK D_800C6A78;
extern s32 D_800C6A80;
extern s32 D_800C6A84;

void osReadHost(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    s32 var_s1;

    var_s1 = 0;
    if (D_8009A500 == 0) {
        osCreateMesgQueue(&D_800C6A60, &D_800C6A78, 1);
        osSetEventMesg(0xF, &D_800C6A60, 0);
        D_8009A500 = 1;
    }
    D_800C6A84 = arg0;
    D_800C6A80 = arg1;
    do {
        var_s1 += __osRdbSend(&sp10, 1, 5);
    } while (var_s1 == 0);
    osRecvMesg(&D_800C6A60, 0, 1);
}

