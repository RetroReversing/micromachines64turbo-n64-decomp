#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005CE08();
extern char polyRecords[];
extern char polyRecordSlotId[];
extern char polyRecordRetired[];

/* For a poly record of type 3 (0x24-byte records), marks it retired and, if it has a slot id other than 0xFD, passes that slot id to the release helper. recordIndex of -1 is ignored. */ void func_800DD1B8(s16 recordIndex) {
    s32 recordOffset;
    u8 slotId;

    if (recordIndex != -1) {
        recordOffset = recordIndex * 0x24;
        if (*(polyRecords + recordOffset) == 3) {
            *(polyRecordRetired + recordOffset) = 1;
            slotId = *(polyRecordSlotId + recordOffset);
            if (slotId != 0xFD) {
                func_8005CE08(slotId);
            }
        }
    }
}

