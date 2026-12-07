#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 buildRotationMatrix(u16 *, s32 *);
s32 loadTransformMatrix(s32 *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, s32 *, s32 *);

/* Rotates a point offsetY below the object origin by its orientation and stores the resulting x/y/z at 0x268-0x26C. */ void func_8006F68C(void *obj) {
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
    u16 offsetY;

    offsetY = *(u16 *)((char *)obj + 0x25A);
    rec.sp30[0] = *(u16 *)((char *)obj + 0xCA);
    rec.sp30[1] = *(u16 *)((char *)obj + 0xCC);
    rec.sp30[2] = *(u16 *)((char *)obj + 0xCE);
    buildRotationMatrix(rec.sp30, (s32 *)rec.sp10);
    rec.sp24[0] = *(s32 *)((char *)obj + 0xD4);
    rec.sp24[1] = *(s32 *)((char *)obj + 0xD8);
    rec.sp24[2] = *(s32 *)((char *)obj + 0xDC);
    setTransformOrigin((s32 *)rec.sp10);
    loadTransformMatrix((s32 *)rec.sp10);
    rec.sp38[0] = 0;
    rec.sp38[1] = -offsetY;
    rec.sp38[2] = 0;
    transformPointByMatrix(rec.sp38, rec.sp40, (s32 *)rec.sp50);
    *(u16 *)((char *)obj + 0x268) = ((u16 *)rec.sp40)[1];
    *(u16 *)((char *)obj + 0x26A) = ((u16 *)rec.sp40)[3];
    *(u16 *)((char *)obj + 0x26C) = ((u16 *)rec.sp40)[5];
}

