#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 updateRadarBlips();
s32 collectTrackBounds();
s32 expandSiblingBounds();
extern void *freeBoundsNodes;
extern void *pendingObjectList;

void func_80049884(s32 arg0, s16 arg1, s32 arg2) {
    s16 var_s3;
    s16 var_v0;
    s32 var_v1;
    void *temp_s0;
    void *temp_v0;
    void *var_s2;
    void *var_v1_2;
    s32 temp;

    temp = arg2 + 0xC;
    updateRadarBlips(arg0, arg1);
    var_s2 = NULL;
    var_s3 = 0;
    for (;;) {
        if (*(u8 *)((s8 *)(((var_s3 * 0x18) + temp)) + 1) != 0)
        {
            if (*(u8 *)((s8 *)(((var_s3 * 0x18) + temp)) + 0) == 0)
            {
                temp_s0 = freeBoundsNodes;
                freeBoundsNodes = *(s32 **)((s8 *)(temp_s0) + 0x6C);
                *(s16 *)((s8 *)(temp_s0) + 0) = 0x2710;
                *(s16 *)((s8 *)(temp_s0) + 2) = 0x2710;
                *(s16 *)((s8 *)(temp_s0) + 4) = -0x2710;
                *(s16 *)((s8 *)(temp_s0) + 6) = -0x2710;
                collectTrackBounds(arg2, temp_s0, var_s3);
                expandSiblingBounds(arg2, temp_s0, var_s3);
                var_v1 = 0;
                do
                {
                    temp_v0 = temp_s0 + (((var_v1 * 2) + var_v1) * 8);
                    *(s8 *)((s8 *)(temp_v0) + 0xD) = 1;
                    *(s8 *)((s8 *)(temp_v0) + 0xC) = 0;
                    *(s16 *)((s8 *)(temp_v0) + 0x22) = 0;
                    var_v1 += 1;
                } while (var_v1 < 4);
                *(s16 *)((s8 *)(temp_s0) + 8) = (s16) (*(u16 *)((s8 *)(temp_s0) + 4) - *(u16 *)((s8 *)(temp_s0) + 0));
                *(s16 *)((s8 *)(temp_s0) + 0xA) = (s16) (*(u16 *)((s8 *)(temp_s0) + 6) - *(u16 *)((s8 *)(temp_s0) + 2));
                *(s32 **)((s8 *)(temp_s0) + 0x6C) = var_s2;
                var_s2 = temp_s0;
            }
            var_v0 = var_s3 + 1;
        }
        else
        {
            var_v0 = (var_s3 + 1);
        }
        var_s3 = var_v0;
        if (!(var_v0 < 4)) {
            if (var_s2 != NULL)
            {
                var_v1_2 = var_s2;
                if (*(s32 *)((s8 *)(var_s2) + 0x6C) != 0)
                {
                    do
                    {
                        var_v1_2 = *(s32 **)((s8 *)(var_v1_2) + 0x6C);
                    } while (*(s32 *)((s8 *)(var_v1_2) + 0x6C) != 0);
                }
                *(s32 **)((s8 *)(var_v1_2) + 0x6C) = pendingObjectList;
                pendingObjectList = var_s2;
            }
            break;
        }
    }
}

