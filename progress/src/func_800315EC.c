/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadSegmentGroup();
extern s16 D_800936DA;
extern s32 segmentLoadDelay;

void func_800315EC(s32 arg0, s32 arg1) {
    segmentLoadDelay = arg1;
    if (arg0 != 0) {
        loadSegmentGroup(arg0, D_800936DA, 0);
    }
}
