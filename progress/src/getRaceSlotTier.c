s32 sumGroupSlots(s32 arg0, s32 arg1);
extern void *gameState;

s32 getRaceSlotTier(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_a0 = sumGroupSlots(arg1, arg2);
    u8 mode = *(u8 *)((s8 *)gameState + 0x70);

    switch (mode) {
    case 0:
        return *(u8 *)((s8 *)arg0 + temp_a0 + 0x375) & 3;
    case 2:
        return (*(u8 *)((s8 *)arg0 + temp_a0 + 0x375) >> 2) & 3;
    case 1:
        return (*(u8 *)((s8 *)arg0 + temp_a0 + 0x375) >> 4) & 3;
    default:
        return 3;
    }
}
