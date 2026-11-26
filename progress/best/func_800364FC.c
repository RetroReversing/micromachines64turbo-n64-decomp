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

s32 func_8002C52C();                                /* extern */
s32 func_8002C53C();                                /* extern */
s32 func_80034AC8(s32);                             /* extern */
s32 func_800380B0();                            /* extern */
s32 func_800385DC(s32);                             /* extern */
extern u8 D_800B00C0;

s32 func_800364FC(s32 arg0) {
    s32 sp10;
    s32 sp18;
    s32 sp1C;
    s32 temp_v1;
    int temp;
    s32 temp2;

    temp_v1 = func_8002C53C() & 0xFF;
    sp1C = temp_v1;
    sp18 = func_8002C52C();
    if ((1 << arg0) & temp_v1) {
        u8 temp2;
        do { temp2 = *(u8 *)((s8 *)((arg0 * 4) + sp18) + 2); } while (0);
        temp = temp2 & 0xFF;
        temp2 = *(s32 *)((arg0 * 4) + sp18) & 0xFFFF;
        if ((temp2 & 4) && (temp & 1)) {
            if (!(((s32) D_800B00C0 >> arg0) & 1)) {
                temp2 = func_80034AC8(arg0);
                sp10 = temp2;
                if (temp2 == 0xA) {
                    func_800380B0();
                    if (func_800385DC(arg0) != 0) {
                        return 1;
                    }
                    return 8;
                }
                if (((s32) D_800B00C0 >> arg0) & 1) {
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        do { do { D_800B00C0 &= ~(1 << arg0); } while (0); } while (0);
        return 1;
    }
    return 1;
}
