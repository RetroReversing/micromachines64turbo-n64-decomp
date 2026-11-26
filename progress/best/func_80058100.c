/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

extern s32 D_80096A0C[];

void func_80058100(void) {
    s32 var_v1;
    s16 *temp;

    var_v1 = 0;
    do {
        temp = (s16 *)((s8 *)((D_80096A0C[0] + (var_v1 * 0x510))) + (0x418));
        (*temp) = 0;
        var_v1 += 1;
    } while (var_v1 < 8);
}
