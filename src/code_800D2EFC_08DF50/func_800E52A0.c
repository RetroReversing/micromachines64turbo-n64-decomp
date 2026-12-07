#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void writeSlotLabel(u8 *dest, s32 index);
void applyRepeatingKey(u8 subtractKey, u8 *key, u8 *src, s32 length, u8 *dst);

/* Builds the label for a slot kind and uses it as a repeating key to encode src into dst. */
void func_800E52A0(s32 slotKind, u8 *src, u16 length, u8 *dst) {
    char label[0x10];

    writeSlotLabel(label, slotKind & 0xFF);
    applyRepeatingKey(0, label, src, length & 0xFFFF, dst);
}
