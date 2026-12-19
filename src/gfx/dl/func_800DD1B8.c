#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 flagDrawListFirstVertex();
extern char polyRecords[];
extern char polyRecordSlotId[];
extern char sPolyRecordRetired[];

/* For a poly record of type 3 (0x24-byte records), marks it retired and, if it has a slot id other than 0xFD, passes that slot id to the release helper. recordIndex of -1 is ignored. */ void func_800DD1B8(s16 recordIndex) {
    s32 recordOffset;
    u8 slotId;

    if (recordIndex != -1) {
        recordOffset = recordIndex * 0x24;
        if (*(polyRecords + recordOffset) == 3) {
            *(sPolyRecordRetired + recordOffset) = 1;
            slotId = *(polyRecordSlotId + recordOffset);
            if (slotId != 0xFD) {
                flagDrawListFirstVertex(slotId);
            }
        }
    }
}

