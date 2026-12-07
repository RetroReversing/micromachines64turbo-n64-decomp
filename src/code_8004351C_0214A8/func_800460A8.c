#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void buildRotationMatrix(void *arg0, void *arg1);
s32 multiplyMatrixInPlace(s32 arg0, s32 arg1);
extern char transformSlots[];

/* Builds a rotation matrix from rotation and multiplies it into the transform of slot slotIndex, in place. */
void func_800460A8(s32 slotIndex, void *rotation) {
    char rotMatrix[0x20];
    s32 slot;

    slot = slotIndex * 0x54 + (s32)transformSlots;
    buildRotationMatrix(rotation, rotMatrix);
    multiplyMatrixInPlace(slot, rotMatrix);
}

