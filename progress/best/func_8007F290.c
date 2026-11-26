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

s32 __osPfsGetOneChannelData(s32, s32 *); /* extern */
s32 __osPfsRequestOneChannel(s32);          /* extern */
s32 __osSiRawStartDma(s32, s32 *);          /* extern */
s32 osRecvMesg(s32, s32 *, s32);        /* extern */
extern u8 D_8009A3D4;
extern s32 D_800C6A00;

s32 func_8007F290(s32 arg0, s32 arg1) {
    char sp10[0x8];
    s32 sp18;
    s32 temp_s0;
    s32 var_v0;

    D_8009A3D4 = 0xFA;
    __osPfsRequestOneChannel(arg1);
    __osSiRawStartDma(1, &D_800C6A00);
    osRecvMesg(arg0, &sp18, 1);
    temp_s0 = __osSiRawStartDma(0, &D_800C6A00);
    osRecvMesg(arg0, &sp18, 1);
    do { __osPfsGetOneChannelData(arg1, sp10); } while (0);
    if (!(arg1 & 1) || (var_v0 = 2, ((arg1 & 2) == 0))) {
        var_v0 = 0x100;
        if (((u16) arg1 & 0x1FF) != var_v0) {
            return 1;
        }
        var_v0 = 4;
        if (!(arg1 & 4)) {
            var_v0 = temp_s0;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
