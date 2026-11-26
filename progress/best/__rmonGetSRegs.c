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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 __rmonRCPrunning();
s32 __rmonReadWordAt();
s32 __rmonStepRCP();
s32 __rmonWriteWordTo();
s32 func_800831A8();
extern s32 D_800CB710;
extern s32 D_800CB714;
extern s32 D_800CB718;

s32 __rmonGetSRegs(void *arg0) {
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 spA0[8];
    char *var_s1;
    s32 var_s0;

    if (__rmonRCPrunning() == 0) {
        sp1C = (*(s32 *)((s8 *)arg0 + 0xC));
        var_s1 = &sp10;
        var_s0 = 0;
        sp16 = 0;
        sp14 = (*(u8 *)((s8 *)arg0 + 4));
        D_800CB710 = __rmonReadWordAt(0x04080000);
        D_800CB714 = __rmonReadWordAt(0x04001000);
        D_800CB718 = __rmonReadWordAt(0x04000000);
        __repair_rows: {
            __rmonWriteWordTo(0x04001000, ((var_s0 & 0x1F) << 0x10) | 0xAC000000);
            __rmonWriteWordTo(0x04080000, 0);
            var_s0 += 1;
            __rmonStepRCP();
            (*(s32 *)((s8 *)var_s1 + 0x10)) = __rmonReadWordAt(0x04000000);
            var_s1 += 4;
        }
if (var_s0 < 0x20) goto __repair_rows;
        __rmonWriteWordTo(0x04000000, D_800CB718);
        __rmonWriteWordTo(0x04001000, D_800CB714);
        __rmonWriteWordTo(0x04080000, D_800CB710);
        spA0[0] = __rmonReadWordAt(0x04040004);
        spA0[1] = __rmonReadWordAt(0x04040000);
        spA0[2] = __rmonReadWordAt(0x04040008);
        spA0[3] = __rmonReadWordAt(0x04080000) + 0x04001000;
        spA0[4] = __rmonReadWordAt(0x0404000C);
        spA0[5] = __rmonReadWordAt(0x04040010);
        spA0[6] = __rmonReadWordAt(0x04040014);
        spA0[7] = __rmonReadWordAt(0x04040018);
        func_800831A8(&sp10, 0xB0, 1);
        return 0;
    }
    return -4;
}
