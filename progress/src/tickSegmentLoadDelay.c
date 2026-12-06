/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK loadSegmentGroup(s32, s16, M2C_UNK);           /* extern */
extern s16 D_800936DA;
extern s32 activeSegmentGroup;
extern s32 segmentLoadDelay;

void tickSegmentLoadDelay(void) {
    s32 temp_v0;

    if (segmentLoadDelay > 0) {
        temp_v0 = segmentLoadDelay - 1;
        segmentLoadDelay = temp_v0;
        if ((temp_v0 == 0) && (activeSegmentGroup != 0)) {
            loadSegmentGroup(activeSegmentGroup, D_800936DA, 1);
        }
    }
}
