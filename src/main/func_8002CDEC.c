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

M2C_UNK initEventMesgQueues();                            /* extern */
M2C_UNK func_80077650(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
M2C_UNK osCreateViManager(M2C_UNK);                 /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSetMode(M2C_UNK *);                     /* extern */
extern s32 D_80000300;
extern M2C_UNK D_8002C430;
extern M2C_UNK D_800991D0;
extern M2C_UNK D_80099A90;
extern M2C_UNK D_8009D960;
extern M2C_UNK bootThread;
extern M2C_UNK D_800A5B10;
extern M2C_UNK D_800AC5F8;
extern M2C_UNK D_800ac5f8;
extern M2C_UNK D_800AC7C0;
extern M2C_UNK D_800ACF58;
extern M2C_UNK D_800ACF78;
extern M2C_UNK func_8002D1E4;
extern M2C_UNK runGameStateLoop;

/* Boot setup: creates the VI manager, sets the video mode and black screen, creates and starts the three game threads with threadArg, then idles forever. */ void func_8002CDEC(s32 threadArg) {
    M2C_UNK *var_a0;

    osCreateViManager(0xFE);
    if (D_80000300 == 1)
    {
      osViSetMode(&D_800991D0);
    }
    else
    {
      osViSetMode(&D_80099A90);
    }
    osViBlack(1);
    func_80077650(0x96, &D_800AC7C0, &D_800ACF58, 8);
    M2C_FIELD(&D_800A5B10, s32 *, 0) = 0;
    M2C_FIELD(&D_800A5B10, s32 *, 8) = 0;
    osCreateThread(&D_800A5B10, 6, &func_8002D1E4, threadArg, &D_8009D960, 0xA);
    M2C_FIELD(&D_800ACF78, s32 *, 0) = 0;
    M2C_FIELD(&D_800ACF78, s32 *, 8) = 0;
    osCreateThread(&D_800ACF78, 3, &runGameStateLoop, threadArg, &bootThread, 7);
    M2C_FIELD(&D_800AC5F8, s32 *, 0) = 0;
    M2C_FIELD(&D_800AC5F8, s32 *, 8) = 0;
    osCreateThread(&D_800AC5F8, 7, &D_8002C430, threadArg, &D_800ac5f8, 9);
    initEventMesgQueues();
    osStartThread(&D_800A5B10);
    osStartThread(&D_800ACF78);
    osStartThread(&D_800AC5F8);
    osSetThreadPri(0, 0);
loop_3:
    goto loop_3;
}

