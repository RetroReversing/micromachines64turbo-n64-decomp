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

M2C_UNK __osPackRequestData(M2C_UNK);               /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);          /* extern */
u64 func_800753C0(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_80077470();                            /* extern */
M2C_UNK func_8007C4C0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
u64 osGetTime();                                    /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK osSetTimer(M2C_UNK *, s32, s32, s32, s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_8009A3B0;
extern s32 D_8009A600;
extern s32 D_8009A604;
extern M2C_UNK D_800C6890;
extern M2C_UNK D_800C68A8;
extern s8 D_800C68AC;
extern M2C_UNK D_800C68B0;
extern s8 D_800C68F0;

s32 osContInit(M2C_UNK *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp20[0x20];
    u8 sp40[0x18];
    u8 sp58[0x8];
    s32 temp_a1;
    s32 temp_s0;
    u32 temp_s3;
    u32 temp_v1;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_s2;
    u64 temp_v0;
    u32 temp;

    if (D_8009A3B0 != 0) {
        return 0;
    }
    D_8009A3B0 = 1;
    temp_ret = osGetTime();
    temp_s2 = temp_ret;
    temp_s3 = (u32) temp_ret;
    temp_ret_2 = func_800753C0(D_8009A600, D_8009A604, 0, 2);
    temp_v0 = temp_ret_2;
    if ((temp_s2 < temp_v0) || ((temp_v0 == temp_s2) && (((u32) temp_ret) < (u32) temp_ret_2))) {
        do { do { osCreateMesgQueue(sp40, sp58, 1); } while (0); } while (0);
        do
        {
          temp_ret_3 = func_800753C0(D_8009A600, D_8009A604, 0, 2);
        }
        while (0);
        temp_v1 = (u32) temp_ret_3;
        temp = (u32) temp_ret;
        temp_a1 = temp_v1 < temp;
        osSetTimer(sp20, temp_a1, (temp_ret_3 - temp_s2) - temp_a1, temp_v1 - temp, 0, 0, sp40, sp58);
        osRecvMesg(sp40, sp58, 1);
    }
    D_800C68AC = 4;
    __osPackRequestData(0);
    __osSiRawStartDma(1, &D_800C68B0);
    osRecvMesg(arg0, sp58, 1);
    temp_s0 = __osSiRawStartDma(0, &D_800C68B0);
    osRecvMesg(arg0, sp58, 1);
    func_8007C4C0(arg1, arg2);
    D_800C68F0 = 0;
    func_80077470();
    osCreateMesgQueue(&D_800C6890, &D_800C68A8, 1);
    return temp_s0;
}
