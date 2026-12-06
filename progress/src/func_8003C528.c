extern s32 racerSlotCount;
extern s32 sequenceState;
typedef struct { u8 f0; u8 pad[23]; } Slot_800B8584;
extern Slot_800B8584 scriptSlotActive[];
extern char raceObjects[];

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
    for (i = 0; i < racerSlotCount; i++) {
        p = raceObjects + i * 0x270;
        if (*(u16 *)(p + 0x12E) != 0) {
            continue;
        }
        if ((*(s32 *)(p + 0x9C) & 0xFFFF0000) ||
            (sequenceState == 1 && scriptSlotActive[*(s16 *)(p + 0x216)].f0 != 0)) {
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
    return raceObjects + best_i * 0x270;
}
