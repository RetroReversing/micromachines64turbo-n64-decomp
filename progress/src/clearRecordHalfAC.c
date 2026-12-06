typedef struct {
    char pad0[0xAC];
    s16 mAC;
} Rec_func_80086C6C_arg0;

s32 clearRecordHalfAC(void *arg0, s32 arg1) {
    (((Rec_func_80086C6C_arg0 *) arg0)->mAC) = 0;
    return arg1;
}
