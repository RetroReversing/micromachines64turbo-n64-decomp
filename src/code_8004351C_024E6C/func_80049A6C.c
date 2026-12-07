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

M2C_UNK placeRadarBlip(void *, void *);
extern M2C_UNK viewportOffset;

/* Places each object on the radar: objects left, right, above or below the view
 * are hidden in their blip slot or placed in the matching edge slot. */
void func_80049A6C(s32 objects, s16 count, void *radar) {
    s8 *blips;
    s8 *object;
    s16 left;
    s16 right;
    s16 top;
    s16 bottom;
    s32 viewHalfWidth;
    s32 radarHalfWidth;
    s32 viewHalfHeight;
    s32 radarHalfHeight;
    u16 index;

    blips = (s8 *)radar + 0xC;
    viewHalfWidth = (s16)*(u16 *)&viewportOffset / 2;
    radarHalfWidth = (s16)*(u16 *)((s8 *)radar + 8) / 2;
    left = (viewHalfWidth - radarHalfWidth) + 3;
    viewHalfHeight = (s16)*(u16 *)((s8 *)&viewportOffset + 2) / 2;
    radarHalfHeight = (s16)*(u16 *)((s8 *)radar + 0xA) / 2;
    top = (viewHalfHeight - radarHalfHeight) + 3;
    right = (viewHalfWidth + radarHalfWidth) - 3;
    bottom = (viewHalfHeight + radarHalfHeight) - 3;
    index = 0;
    if ((count << 0x10) > 0) {
        do {
            object = (s8 *)((s32 *)objects)[index];
            if (*(s16 *)(object + 0x18) < left) {
                if (*(s16 *)(object + 0x1A) < top) {
                    blips[1] = 0;
                } else if (bottom < *(s16 *)(object + 0x1A)) {
                    blips[0x49] = 0;
                } else {
                    placeRadarBlip(object + 0x18, blips + 0x48);
                }
            } else if (right < *(s16 *)(object + 0x18)) {
                if (*(s16 *)(object + 0x1A) < top) {
                    blips[0x19] = 0;
                } else if (bottom < *(s16 *)(object + 0x1A)) {
                    blips[0x31] = 0;
                } else {
                    placeRadarBlip(object + 0x18, blips + 0x18);
                }
            } else {
                if (*(s16 *)(object + 0x1A) < top) {
                    placeRadarBlip(object + 0x18, blips);
                } else if (bottom < *(s16 *)(object + 0x1A)) {
                    placeRadarBlip(object + 0x18, blips + 0x30);
                }
            }
            index++;
        } while (index < count);
    }
}
