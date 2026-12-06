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

s32 updateRacerSegment();
s32 func_80051A38();
extern char D_80095D40[];
extern char D_80095D44[];
extern void *currentSegment;
extern s32 gridPos;
extern u16 racerHeading;
extern s32 cellIndex;
extern s16 bestDistance;
extern u16 D_800B84D0;
extern void *bestSegment;
extern s32 racerX;
extern s32 racerZ;
extern void *D_800B8514;
extern u16 D_800B851C;
extern s16 D_800B851E;
extern u16 D_800B852A;
extern u16 D_800B852C;

s32 locateSegmentByGrid(void) {
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v1;
    s16 var_a0;
    s16 var_a1;
    s16 var_s0;
    s16 var_s3;
    s32 temp_v0;
    s32 temp_v0_4;
    s16 var_s2;
    s32 var_v0;
    s32 var_v1;
    u16 var_v0_2;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 r;

    temp2 = (s32) (racerX & 0x1FFF);
    D_800B851C = (temp2 / 128) + 0x40;
    temp = (s32) (racerZ & 0x1FFF);
    temp_v0 = temp / 128;
    D_800B851E = temp_v0 + 0x40;
    temp_v0_4 = (s16)(M2C_FIELD(D_800B8514, s16 *, 0));
    temp3 = (s32) gridPos / temp_v0_4;
    r = (s32) gridPos % temp_v0_4;
    var_a0 = (s16) r;
    var_s3 = 3;
    temp_v0_2 = temp3 - 1;
    var_a1 = temp_v0_2;
    var_s2 = 3;
    if ((s16) temp_v0_2 < 0) {
        var_s2 = 2;
        D_800B851E = (s16) temp_v0;
        var_a1 = 0;
    }
    {
        s32 a1s = var_a1;
        if ((M2C_FIELD(D_800B8514, s16 *, 2) - 2) < a1s) {
            var_s2 -= 1;
        }
    }
    temp_v0_3 = var_a0 - 1;
    var_a0 = temp_v0_3;
    if ((s16) temp_v0_3 < 0) {
        var_s3 -= 1;
        D_800B851C -= 0x40;
        var_a0 = 0;
    }
    var_v1 = var_a0 << 0x10;
    temp4 = var_v1 >> 0x10;
    if ((M2C_FIELD(D_800B8514, s16 *, 0) - 2) < temp4) {
        var_s3 -= 1;
    }
    cellIndex = (var_a1 * M2C_FIELD(D_800B8514, s16 *, 0)) + var_a0;
    bestDistance = 0xFF;
    D_800B852C = 0;
    if ((var_s2 << 0x10) != 0) {
        s32 temp_v0_4_a1;
        do {
            D_800B852A = 0;
            var_s0 = var_s3;
            if (var_s3 != 0) {
                do {
                    func_80051A38();
                    cellIndex += 1;
                    D_800B852A += 0x40;
                    temp_v0_5 = var_s0 - 1;
                    var_s0 = temp_v0_5;
                } while ((temp_v0_5 << 0x10) != 0);
            }
            cellIndex += M2C_FIELD(D_800B8514, s16 *, 0) - var_s3;
            D_800B852C += 0x40;
            var_s2 = var_s2 - 1;
        } while ((var_s2 << 0x10) != 0);
    }
    var_v0 = 0;
    if (bestDistance != 0xFF) {
        if (M2C_FIELD(bestSegment, u8 *, 0) == M2C_FIELD(bestSegment, u8 *, 2)) {
            var_v0_2 = *(u16 *)(D_80095D44 + ((D_800B84D0 & 1) * 2));
            goto block_19;
        }
        if (M2C_FIELD(bestSegment, u8 *, 1) == M2C_FIELD(bestSegment, u8 *, 3)) {
            currentSegment = bestSegment;
            return updateRacerSegment(bestSegment) & 0xFF;
        }
        var_v0_2 = *(u16 *)(D_80095D40 + (((s32) (D_800B84D0 << 0x10) >> 0x11) * 2));
block_19:
        racerHeading = var_v0_2;
        var_v0 = 1;
        return var_v0;
    }
    return var_v0;
}
