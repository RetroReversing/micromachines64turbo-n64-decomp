#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 setSlotFlagsByOwner(s32, s32, s32);
s32 loadSampleBankById(s32);

typedef struct {
    u8 field_0;
    char pad_1[3];
    s32 field_4;
} Rec;

/* Handles one event record: type 0 and 1 turn a sound slot on or off, type 2 loads a sample bank. */ void func_80088B00(void *record)
{
    switch (((Rec *)record)->field_0) {
    case 0:
        setSlotFlagsByOwner(((Rec *)record)->field_4, -2, 1);
        break;
    case 1:
        setSlotFlagsByOwner(((Rec *)record)->field_4, -2, 0);
        break;
    case 2:
        loadSampleBankById(((Rec *)record)->field_4);
        break;
    }
}

