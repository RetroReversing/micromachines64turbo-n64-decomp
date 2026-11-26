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

s32 __osRdbSend(void *, s32, M2C_UNK);              /* extern */
M2C_UNK __rmonSendHeader(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK __rmonSendData(u32, u32);                    /* extern */
s32 osVirtualToPhysical(void);               /* extern */
extern s32 D_800C73E0;
extern u8 D_800C73E4;
extern s16 D_800C73E6;
extern s32 D_800C73EC;

s32 __rmonReadMem(void *arg0) {
  int __repair_entry_temp;
    s32 sp10;
    s32 var_s0;
    s32 var_v0;
    u32 temp_a0;
    u32 temp_a1;
    u32 temp_s4;
    int temp;

    do { D_800C73E4 = M2C_FIELD(arg0, u8 *, 4); } while (0);
    D_800C73E6 = 0;
    do { do { do { D_800C73EC = M2C_FIELD(arg0, s32 *, 0xC); } while (0); } while (0); } while (0);
    do { do { do { temp_a0 = M2C_FIELD(arg0, u32 *, 0x10); } while (0); } while (0); } while (0);
    var_v0 = -5;
    if (temp_a0 != -1U) {
        do { do { do { temp_a1 = M2C_FIELD(arg0, u32 *, 0x14); } while (0); } while (0); } while (0);
        if (temp_a1 >= 0x401U) {
            return -8;
        }
        if (M2C_FIELD(arg0, s8 *, 9) == 1) {
            if ((temp_a0 <= 0x04000FFFU) || ((u32) (temp_a0 + temp_a1) > 0x04001FFFU)) {
                if (temp_a0 > 0x03FFFFFFU) {
                    if ((u32) (temp_a0 + temp_a1) > 0x04000FFFU) {
                        return -5;
                    }
                    goto block_11;
                }
                goto block_10;
            }
            goto block_11;
        }
        if (osVirtualToPhysical() == -1) {
block_10:
            return -5;
        }
block_11:
        temp_s4 = M2C_FIELD(arg0, u32 *, 0x10);
        do { do { do { D_800C73E0 = M2C_FIELD(arg0, u32 *, 0x14) + 0x10; } while (0); } while (0); } while (0);
        do { var_s0 = 0; } while (0);
        sp10 = M2C_FIELD(arg0, u32 *, 0x14) + 0x10;
        do {
            __repair_entry_temp = temp;
            do { do { do {  temp = 4 - var_s0;  } while (0); } while (0); } while (0);
            do { var_s0 += __osRdbSend(&sp10 + var_s0, __repair_entry_temp, 8); } while (0);
        } while (var_s0 < 4);
        __rmonSendHeader(&D_800C73E0, 0x10, 1);
        do { do { do { __rmonSendData(temp_s4, M2C_FIELD(arg0, u32 *, 0x14)); } while (0); } while (0); } while (0);
        var_v0 = 0;
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
