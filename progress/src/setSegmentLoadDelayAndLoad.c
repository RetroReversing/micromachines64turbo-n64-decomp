/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadSegmentGroup();
extern s16 D_800936DA;
extern s32 segmentLoadDelayFrames;

/* Records loadDelay as the pending segment load delay, then loads segmentId if it is nonzero. */ void setSegmentLoadDelayAndLoad(s32 segmentId, s32 loadDelay) {
    segmentLoadDelayFrames = loadDelay;
    if (segmentId != 0) {
        loadSegmentGroup(segmentId, D_800936DA, 0);
    }
}
