#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern unsigned short gOrbitAngle;
s32 fixedSin12();
s32 fixedCos12();
s32 loadTransformMatrix();
s32 setTransformOrigin();
s32 transformPointByMatrix();
extern char viewCamera[];

/* Advances the shared orbit angle by the object's angular speed (0x74), then places the
 * object's screen position (0x78, 0x7A) and depth (0x18 and the linked record's 0xC)
 * from the orbit offset transformed by the view matrix. Runs only while the linked
 * record at 0x4C has a non-negative value at 0x14. */
void func_800D89B8(void *obj) {
    s16 orbitOffset[3];
    s32 viewPos[3];
    s32 viewDepth;
    s32 depth;
    u16 angle;
    void *linked;

    if (*(s32 *)((s8 *)*(void **)((s8 *)obj + 0x4C) + 0x14) >= 0) {
        angle = gOrbitAngle + *(u16 *)((s8 *)obj + 0x74);
        gOrbitAngle = angle;
        if ((s16) angle >= 0x1001) {
            gOrbitAngle = (u16) (angle - 0x1000);
        }
        orbitOffset[0] = fixedSin12((s16) gOrbitAngle) * 3;
        orbitOffset[1] = fixedCos12((s16) gOrbitAngle) * 2;
        orbitOffset[2] = 0;
        loadTransformMatrix((s8 *)obj + 0x54);
        setTransformOrigin(viewCamera);
        transformPointByMatrix(orbitOffset, viewPos, &viewDepth);
        *(s16 *)((s8 *)obj + 0x78) = (s16) ((s32) (viewPos[0] + 0x96) >> 7);
        *(s16 *)((s8 *)obj + 0x7A) = (s16) (viewPos[1] >> 6);
        linked = *(void **)((s8 *)obj + 0x4C);
        depth = (s32) (viewPos[1] + viewPos[0] + *(s32 *)((s8 *)obj + 8)) >> 9;
        *(s32 *)((s8 *)obj + 0x18) = depth;
        *(s16 *)((s8 *)linked + 0xC) = (s16) depth;
    }
}
