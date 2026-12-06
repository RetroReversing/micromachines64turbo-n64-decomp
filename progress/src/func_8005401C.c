s32 func_800D0308();
extern s32 raceObjectCount;
typedef struct { u8 f0; u8 pad[23]; } Slot_800B8584;
extern Slot_800B8584 scriptSlotActive[];
extern char raceObjects[];

void func_8005401C(void) {
char __repair_stack_padding[8];
    s32 i;
    char *base;
    char *p;
    if (raceObjectCount > 0) {
        base = raceObjects;
        i = 0;
        do {
            p = (char *)(i * 0x270) + (s32)base;
            if (scriptSlotActive[i].f0 == 0 && *(u16 *)(p + 0x12E) == 0) {
                func_800D0308(i);
            }
            i += 1;
        } while (i < raceObjectCount);
    }
}
