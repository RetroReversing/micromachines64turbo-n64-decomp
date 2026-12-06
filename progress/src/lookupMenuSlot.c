extern char menuSlotLookup[];

/* Returns the slot stored for a menu index in menuSlotLookup, one 32-bit word per index. */
s32 lookupMenuSlot(s32 index) {
    return *(s32 *)((index * 4) + menuSlotLookup);
}
