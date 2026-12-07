#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
s32 encodeSlotLabelField();
s32 decodeSlotLabelField();

/* Encodes src into a scratch buffer with the slot label, then decodes it back into a second buffer; the decoded result is discarded. */ void func_800E5520(s32 src, s32 length, s32 slotKind) {
    u8 encoded[0x100];
    u8 decoded[0x100];
    s32 slotKindByte;
    s32 shortLength;

    slotKindByte = slotKind & 0xFF;
    shortLength = length & 0xFFFF;
    encodeSlotLabelField(slotKindByte, src, shortLength, encoded);
    decodeSlotLabelField(slotKindByte, encoded, shortLength, decoded);
}

