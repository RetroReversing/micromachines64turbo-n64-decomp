#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern s32 D_800AD208;
extern s32 D_800B8560;
typedef struct { u8 f0; u8 pad[23]; } Slot_800B8584;
extern Slot_800B8584 D_800B8584[];
extern char D_802081A8[];

void *func_8003C528(void)
{
    s32 i;
    s32 best_i;
    s32 best_v;
    s32 best_t;
    s32 v;
    s32 t;
    char *p;

    best_v = -0x2710;
    best_t = -0x2710;
    do { best_i = -1; } while (0);
    for (i = 0; i < D_800AD208; i++) {
        p = D_802081A8 + i * 0x270;
        if (*(u16 *)(p + 0x12E) != 0) {
            continue;
        }
        if ((*(s32 *)(p + 0x9C) & 0xFFFF0000) ||
            (D_800B8560 == 1 && D_800B8584[*(s16 *)(p + 0x216)].f0 != 0)) {
            v = *(s16 *)(p + 0x13E) - 0x3E8;
        } else {
            v = *(s16 *)(p + 0x13E);
        }
        if (best_v < v) {
            best_t = *(s16 *)(p + 0x142);
            best_v = v;
            best_i = i;
        } else if (v == best_v) {
            t = *(s16 *)(p + 0x142);
            if (best_t < t) {
                best_t = t;
                best_i = i;
            }
        }
    }
    if (best_v < -0x64) {
        return NULL;
    }
    return D_802081A8 + best_i * 0x270;
}

