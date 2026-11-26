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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 __osPfsRequestData();
s32 __osSiRawStartDma();
s32 func_800774C4();
s32 func_80077530();
s32 func_8007E650();
s32 osRecvMesg();
extern u8 D_800C68AC;
extern s32 D_800C6A00;

s32 osPfsIsPlug(s32 arg0, s8 *arg1) {
    char sp10[0x10];
    s32 sp20;
    char sp24[0x14];
    char *var_v1;
    s32 temp_s6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s8 var_s3;
    s32 temp;

    var_s3 = 0;
    var_s0 = 3;
    func_800774C4();
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, &D_800C6A00);
        osRecvMesg(arg0, &sp20, 1);
        temp_s6 = __osSiRawStartDma(0, &D_800C6A00);
        osRecvMesg(arg0, &sp20, 1);
        var_a0 = 0;
        func_8007E650(sp24, sp10);
        temp = (s32) D_800C68AC;
        if (temp > 0) {
            var_v1 = sp10;
            for (;;) {
                if (!((*(u8 *)((s8 *)var_v1 + 2)) & 4)) {
                    var_s0 -= 1;
                } else {
                    var_a0 += 1;
                    var_v1 += 4;
                    if (var_a0 < (s32) D_800C68AC) {
                        continue;
                    }
                }
                break;
            }
        }
        var_s0 &= -(var_a0 != D_800C68AC);
    } while (var_s0 > 0);
    var_a0_2 = 0;
    if (D_800C68AC != 0) {
        do {
            if (!(((*(u8 *)((s8 *)((s32 *)((u8 *)sp10 + var_a0_2 * 16)) + 3)) == 0) && ((*(u8 *)((s8 *)((s32 *)((u8 *)sp10 + var_a0_2 * 16)) + 2)) & 1))) goto skip_join_1;
             {
                var_s3 |= 1 << var_a0_2;
            }
            do { skip_join_1: var_a0_2 += 1; } while (0);
        } while (var_a0_2 < (s32) D_800C68AC);
    }
    func_80077530(var_a0_2);
    *arg1 = var_s3;
    return temp_s6;
}
