/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the x or y offset of slot slotIndex in a row of slotCount cells, centred on zero. */ s32 hudSlotOffset(s32 slotIndex, s32 slotCount, s16 cellSize, s16 gap) {
    return ((s32) -((slotCount * cellSize) + ((slotCount - 1) * gap)) / 2) + (slotIndex * (cellSize + gap));
}
