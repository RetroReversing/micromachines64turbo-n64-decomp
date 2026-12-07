#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 transformPointByMatrix(s32, s32 *);
s32 getSortEntryIndex(s32);
extern f32 objectDepthTable;

/* Transforms the object's four corner points and stores the largest view depth into the per-slot depth table. */ void func_800E3080(s32 obj) {
    s32 corners[4][4];
    s32 maxDepth;
    s32 i;

    transformPointByMatrix(obj + 0x18, corners[0]);
    transformPointByMatrix(obj + 0x20, corners[1]);
    transformPointByMatrix(obj + 0x28, corners[2]);
    transformPointByMatrix(obj + 0x30, corners[3]);
    maxDepth = corners[0][2];
    for (i = 1; i < 4; i++) {
        if (maxDepth < corners[i][2]) {
            maxDepth = corners[i][2];
        }
    }
    *(f32 *)((s8 *)&objectDepthTable + (getSortEntryIndex(obj) * 4)) = (f32) maxDepth;
}

