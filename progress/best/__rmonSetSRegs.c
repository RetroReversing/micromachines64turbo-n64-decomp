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

s32 __rmonRCPrunning();                             /* extern */
s32 __rmonReadWordAt(M2C_UNK);                      /* extern */
M2C_UNK __rmonStepRCP();                            /* extern */
M2C_UNK __rmonWriteWordTo(M2C_UNK, s32);            /* extern */
M2C_UNK func_800831A8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_800CB710;
extern s32 D_800CB714;
extern s32 D_800CB718;

s32 __rmonSetSRegs(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 temp_a1;
    s32 var_s0;
    void *var_s1;
    unsigned int temp;

    if (__rmonRCPrunning() == 0) {
        D_800CB710 = __rmonReadWordAt(0x04080000);
        D_800CB714 = __rmonReadWordAt(0x04001000);
        var_s1 = arg0;
        D_800CB718 = __rmonReadWordAt(0x04000000);
        var_s0 = 0;
        __repair_rows: {
            temp_a1 = M2C_FIELD(var_s1, s32 *, 0x10);
            var_s1 += 4;
            do { __rmonWriteWordTo(0x04000000, temp_a1); } while (0);
            temp = ((var_s0 & 0x1F) << 0x10) | 0x8C000000;
            do { __rmonWriteWordTo(0x04001000, temp); } while (0);
            __rmonWriteWordTo(0x04080000, 0);
            var_s0 += 1;
            __rmonStepRCP();
        }
if (var_s0 < 0x20) goto __repair_rows;
        __rmonWriteWordTo(0x04000000, D_800CB718);
        __rmonWriteWordTo(0x04001000, D_800CB714);
        __rmonWriteWordTo(0x04080000, D_800CB710);
        __rmonWriteWordTo(0x04040004, M2C_FIELD(arg0, s32 *, 0x90));
        __rmonWriteWordTo(0x04040000, M2C_FIELD(arg0, s32 *, 0x94));
        __rmonWriteWordTo(0x04080000, M2C_FIELD(arg0, s32 *, 0x9C) & 0xFFF);
        __rmonWriteWordTo(0x0404000C, M2C_FIELD(arg0, s32 *, 0xA0));
        __rmonWriteWordTo(0x04040010, M2C_FIELD(arg0, s32 *, 0xA4));
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        func_800831A8(&sp10, 0x10, 1);
        return 0;
    }
    return -4;
}
