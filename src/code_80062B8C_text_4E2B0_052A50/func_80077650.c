#include "decompdecomp_sync_27373e97d6baf76b55a1.h"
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

s32 __osDisableInt();                               /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK piCaptureBusTiming();                            /* extern */
M2C_UNK func_80077D40();                            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32 *, M2C_UNK *, s32); /* extern */
s32 func_800841D0(M2C_UNK);                         /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);                /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern s32 D_8009A2C0;
extern M2C_UNK *D_8009A2C4;
extern M2C_UNK *D_8009A2C8;
extern M2C_UNK *D_8009A2CC;
extern M2C_UNK *D_8009A2D0;
extern M2C_UNK *D_8009A2D4;
extern M2C_UNK *D_8009A2D8;
extern s32 D_8009A2F0;
extern M2C_UNK D_800C5540;
extern M2C_UNK D_800C66F0;
extern M2C_UNK D_800C6708;
extern M2C_UNK D_800C6810;
extern M2C_UNK __osDevMgrMain;
extern M2C_UNK func_800778B0;
extern M2C_UNK osEPiRawStartDma;

void func_80077650(s32 arg0, M2C_UNK *arg1, M2C_UNK *arg2, M2C_UNK arg3) {
    M2C_UNK *__base_D_800C66F0;
    s32 *__base_D_8009A2C0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    __base_D_8009A2C0 = &D_8009A2C0;
    if ((*__base_D_8009A2C0) == 0) {
        piCaptureBusTiming();
        osCreateMesgQueue(arg1, arg2, arg3);
        __base_D_800C66F0 = &D_800C66F0;
        do { osCreateMesgQueue(__base_D_800C66F0, &D_800C6708, 1); } while (0);
        if (D_8009A2F0 == 0) {
            func_80077D40();
        }
        osSetEventMesg(8, __base_D_800C66F0, 0x22222222);
        var_s2 = -1;
        temp_v0 = func_800841D0(0);
        if (temp_v0 < arg0) {
            var_s2 = temp_v0;
            osSetThreadPri(0, arg0);
        }
        temp_v0_2 = __osDisableInt();
        (*__base_D_8009A2C0) = 1;
        D_8009A2D0 = &D_800C6810;
        D_8009A2D4 = &func_800778B0;
        D_8009A2CC = __base_D_800C66F0;
        D_8009A2C4 = &D_800C5540;
        D_8009A2C8 = arg1;
        D_8009A2D8 = &osEPiRawStartDma;
        osCreateThread(&D_800C5540, 0, &__osDevMgrMain, __base_D_8009A2C0, (M2C_UNK *)((char *)&D_8009A2F0 + 0x2C400), arg0);
        do { osStartThread(&D_800C5540);
        __osRestoreInt(temp_v0_2); } while (0);
        if (var_s2 != -1) {
            osSetThreadPri(0, var_s2);
        }
    }
}

