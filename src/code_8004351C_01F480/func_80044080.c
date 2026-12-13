#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceObjectCount;
extern char racerBufferPtrs[];
extern char racerBufferParamA[];
extern char racerBufferParamB[];
extern char racerBufferDirty[];

/* Searches the racer buffer slots for the entry whose two key bytes match, and returns its buffered address (0 if none). */ s32 func_80044080(s32 keyA, s32 keyB) {
    u8 __repair_frame[8];
    char *__base_D_800B2DA8;
    s32 entryOffset;
    s32 slot;
    s32 slotCopy;
    s32 slotTriple;

    slot = 0;
    if (gRaceObjectCount > 0) {
        do {
            slotTriple = slot * 3;
            entryOffset = slotTriple * 4;
            slot += 1;
            slotCopy = slotTriple;
            if (*(racerBufferParamA + entryOffset) == (keyA & 0xFF) &&
                *(racerBufferParamB + entryOffset) == (keyB & 0xFF)) {
                __base_D_800B2DA8 = racerBufferPtrs;
                return *(s32 *)(__base_D_800B2DA8 + entryOffset +
                                *(racerBufferDirty + entryOffset) * 4);
            }
        } while (slot < gRaceObjectCount);
    }
    return 0;
}

