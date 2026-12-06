extern s32 freeSlotListHead;
extern s32 freeSlotHead;
extern char D_802028C8[];
typedef struct { u32 f0; u8 pad[80]; } Slot_802028E0;
extern Slot_802028E0 D_802028E0[];

void func_80044CC8(s32 arg0) {
    s32 temp_v1;
    temp_v1 = arg0 * 0x54;
    if (*(s32 *)(D_802028C8 + temp_v1) != -1) {
        *(s32 *)(D_802028C8 + temp_v1) = -1;
    }
    freeSlotHead = D_802028E0[arg0].f0;
    D_802028E0[arg0].f0 = freeSlotListHead;
    freeSlotListHead = arg0;
}
