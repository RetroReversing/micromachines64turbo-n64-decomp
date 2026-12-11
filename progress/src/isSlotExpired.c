typedef struct { u8 pad[0x22]; s16 duration; } SeqRecord;
typedef struct { u8 pad[0x14]; s16 elapsed; u8 pad2; u8 flags; } PolySlot;

/* Returns 1 when a poly slot has expired: its elapsed frame count has reached the
   sequence duration, or, when there is no duration, its flags byte is clear. */
s32 isSlotExpired(SeqRecord *seq, PolySlot *slot) {
    s16 duration = seq->duration;
    if (duration > 0) {
        if (slot->elapsed < duration) {
            goto no;
        }
ok:
        return 1;
    }
    if (slot->flags == 0) {
        goto ok;
    }
no:
    return 0;
}
