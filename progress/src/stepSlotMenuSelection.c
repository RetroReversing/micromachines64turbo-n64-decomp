s32 resolveSlotSelection(u8, s32, void *);
typedef struct { u8 cap; u8 cnt; u8 prev; u8 state; u8 pad[0x130]; } SlotRec;
extern SlotRec slotCapacity[];
extern u8 slotMenuIndex[];

s32 stepSlotMenuSelection(s32 arg0, s8 *out)
{
    if (arg0 & 0xFF) {
        slotCapacity[slotMenuIndex[0]].prev = slotCapacity[slotMenuIndex[0]].state;
        slotCapacity[slotMenuIndex[0]].state = resolveSlotSelection(slotMenuIndex[0], 0, slotMenuIndex - 0x205);
        switch (slotCapacity[slotMenuIndex[0]].state) {
        case 4:
            slotCapacity[slotMenuIndex[0]].cap = 0;
            *out = 4;
            return 1;
        case 1:
        case 2:
            *out = 2;
            return 1;
        case 5:
            *out = 5;
            return 1;
        }
    }
    {
        u8 *p = slotMenuIndex;
        u8 *q = p + 0xB;
        if (*q != 0) {
            p[0] = (p[0] + 5) % 4;
        } else {
            p[0] = (slotMenuIndex[0] + 3) % 4;
        }
    }
    if (!(arg0 & 0xFF)) {
        slotCapacity[slotMenuIndex[0]].prev = slotCapacity[slotMenuIndex[0]].state;
        slotCapacity[slotMenuIndex[0]].state = resolveSlotSelection(slotMenuIndex[0], 0, slotMenuIndex - 0x205);
        switch (slotCapacity[slotMenuIndex[0]].state) {
        case 4:
            slotCapacity[slotMenuIndex[0]].cap = 0;
            *out = 4;
            return 1;
        case 1:
        case 2:
            *out = 2;
            return 1;
        case 5:
            *out = 5;
            return 1;
        }
    }
    return 0;
}
