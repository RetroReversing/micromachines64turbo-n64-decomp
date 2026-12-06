s32 setSlotFlagsByOwner(s32, s32, s32);
s32 loadSampleBankById(s32);

typedef struct {
    u8 field_0;
    char pad_1[3];
    s32 field_4;
} Rec;

void dispatchEventRecord(void *arg0)
{
    switch (((Rec *)arg0)->field_0) {
    case 0:
        setSlotFlagsByOwner(((Rec *)arg0)->field_4, -2, 1);
        break;
    case 1:
        setSlotFlagsByOwner(((Rec *)arg0)->field_4, -2, 0);
        break;
    case 2:
        loadSampleBankById(((Rec *)arg0)->field_4);
        break;
    }
}
