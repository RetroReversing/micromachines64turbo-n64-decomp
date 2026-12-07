#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gameState;

/* Returns 1 unless the racer list mixes special types (6 or 10) with other types; types 5 and 17 are ignored. */
s32 func_8023C160_code_8022EED0(void) {
    u8 __repair_frame[1];
    s32 i, otherCount, specialCount;
    u8 racerType;
    specialCount = 0;
    otherCount = 0;
    for (i = 0; i < (s32) (*((u8 *) (((s8 *) gameState) + 0x6E))); i++) {
        racerType = (*((u8 *) (((s8 *) gameState) + i + 0x75)));
        switch (racerType) {
            case 5:
            case 0x11:
                break;
            case 6:
            case 0xA:
                specialCount += 1;
                break;
            default:
                otherCount += 1;
                break;
        }
    }
    return (specialCount == 0) | (otherCount == 0);
}
