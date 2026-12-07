#include "decompdecomp_sync_22ccf110615a88e23a44.h"
#line 1 "func.c"
s32 buildRotationMatrix(u16 *, s32 *);
s32 loadTransformMatrix(s32 *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, s32 *, s32 *);

/* Rotates a fixed offset below the racer's origin by its angles and stores the resulting point at +0x260. */ void func_80070E78(void *racer) {
    struct {
        char sp10[0x14];
        s32 sp24[3];
        u16 sp30[3];
        s16 gap26;
        s16 sp38[3];
        s16 gap2E;
        s32 sp40[3];
        s32 gap3C;
        u8 sp50[8];
    } rec;

    rec.sp30[0] = *(u16 *)((char *)racer + 0xCA);
    rec.sp30[1] = *(u16 *)((char *)racer + 0xCC);
    rec.sp30[2] = *(u16 *)((char *)racer + 0xCE);
    buildRotationMatrix(rec.sp30, (s32 *)rec.sp10);
    rec.sp24[0] = *(s32 *)((char *)racer + 0xD4);
    rec.sp24[1] = *(s32 *)((char *)racer + 0xD8);
    rec.sp24[2] = *(s32 *)((char *)racer + 0xDC);
    setTransformOrigin((s32 *)rec.sp10);
    loadTransformMatrix((s32 *)rec.sp10);
    rec.sp38[0] = 0;
    rec.sp38[1] = -0xD2;
    rec.sp38[2] = 0;
    transformPointByMatrix(rec.sp38, rec.sp40, (s32 *)rec.sp50);
    *(u16 *)((char *)racer + 0x260) = ((u16 *)rec.sp40)[1];
    *(u16 *)((char *)racer + 0x262) = ((u16 *)rec.sp40)[3];
    *(u16 *)((char *)racer + 0x264) = ((u16 *)rec.sp40)[5];
}

