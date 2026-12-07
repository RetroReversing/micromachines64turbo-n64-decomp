#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 fixedSin12();
s32 fixedCos12();
s32 lookupSin12();

/* Positions an object relative to its parent track point: while on the path it follows the path point and offsets by the object's lateral and forward distance; otherwise it snaps to the parent with a heading-rotated offset. */ void func_8003E01C(void *object, s32 segmentIndex, s32 pointIndex) {
    s32 heading;
    s32 newPos;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 pathTable;
    s32 pathPos;
    void *parent;
    void *attach;

    do {
    parent = (*(s32 **)((s8 *)object + 0x14));
    attach = (*(s32 **)((s8 *)object + 0x18));
    heading = (*(s16 *)((s8 *)parent + 0xC));
    } while (0);
    if (((*(s16 *)((s8 *)object + 0xC)) + (*(s16 *)((s8 *)object + 0xE))) < (*(s32 *)((s8 *)parent + 0x80))) {
        newPos = (*(s16 *)((s8 *)attach + 2)) + ((s32) ((*(s16 *)((s8 *)object + 0xC)) * lookupSin12(-(*(s16 *)((s8 *)attach + 0xE)))) / 4096);
        { newPos = newPos + ((s32) ((*(s16 *)((s8 *)object + 0xE)) * lookupSin12((*(s16 *)((s8 *)attach + 0xC)))) / 4096); }
        temp_s0_3 = fixedCos12(heading);
        (*(s16 *)((s8 *)object + 0x22)) = (s16) ((s32) (((*(s16 *)((s8 *)attach + 0xC)) * temp_s0_3) - ((*(s16 *)((s8 *)attach + 0xE)) * fixedSin12(heading))) / 4096);
        temp_s0_3 = fixedCos12(heading);
        { { (*(s16 *)((s8 *)object + 0x24)) = (s16) ((s32) (((*(s16 *)((s8 *)attach + 0xE)) * temp_s0_3) - ((*(s16 *)((s8 *)attach + 0xC)) * fixedSin12(heading))) / 4096); } }
        (*(s16 *)((s8 *)object + 0x20)) = 1;
    } else {
      s32 pathOffset;
      s32 cosHeading;
        cosHeading = lookupSin12(-(*(s16 *)((s8 *)attach + 0x12)));
        pathOffset = (segmentIndex + 1) * (*(s32 *)((s8 *)parent + 0x7C));
        pathTable = (*(s32 *)((s8 *)parent + 0x98));
        pathPos = (*(s16 *)((s8 *)((pathOffset + pointIndex) * 0x14 + pathTable + 0x16))) + ((s32) (((*(s16 *)((s8 *)object + 0xC)) - (*(s32 *)((s8 *)parent + 0x80))) * cosHeading) / 4096);
        newPos = pathPos + ((s32) (((*(s16 *)((s8 *)object + 0xE)) - (*(s32 *)((s8 *)parent + 0x84))) * lookupSin12((*(s16 *)((s8 *)attach + 0x10)))) / 4096);
        temp_s0_4 = fixedCos12(heading);
        { { (*(s16 *)((s8 *)object + 0x22)) = (s16) ((s32) (((*(s16 *)((s8 *)attach + 0x10)) * temp_s0_4) - ((*(s16 *)((s8 *)attach + 0x12)) * fixedSin12(heading))) / 4096); } }
        temp_s0_5 = fixedCos12(heading);
        { { (*(s16 *)((s8 *)object + 0x24)) = (s16) ((s32) (((*(s16 *)((s8 *)attach + 0x12)) * temp_s0_5) - ((*(s16 *)((s8 *)attach + 0x10)) * fixedSin12(heading))) / 4096); } }
        (*(s16 *)((s8 *)object + 0x20)) = 0;
    }
    (*(s16 *)((s8 *)object + 8)) = newPos;
    { { (*(s32 *)((s8 *)object + 0)) = (s32) (newPos + (*(s32 *)((s8 *)object + 0))); } }
}

