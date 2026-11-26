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
extern short D_800C73E6;
extern unsigned char D_800C73E4;
extern unsigned short D_800C73F0;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 __rmonSendReply();
void *func_800841C0();
extern char D_800C73E0[];
extern s32 D_800C73EC;
extern s32 D_800C73F4;

s32 __rmonListThreads(void *arg0) {
    char *__base_D_800C73E0;
  void *D_800C73E0_arg;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v1;
    void *var_a0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    var_v1 = 0x3EA;
    if (temp_v0 != -1) {
        var_v1 = temp_v0;
    }
    D_800C73EC = var_v1;
    if (M2C_FIELD(arg0, s8 *, 9) == 1) {
        D_800C73F0 = 1;
        D_800C73F4 = 0x3E8;
    } else {
        do { var_a0 = func_800841C0(); } while (0);
        D_800C73F0 = 0;
        if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
            __base_D_800C73E0 = D_800C73E0;
            D_800C73E0_arg = __base_D_800C73E0;
            do {
                temp_v1 = M2C_FIELD(var_a0, s32 *, 0x14);
                do { do { do { if (temp_v1 != 0) {
                    M2C_FIELD(((M2C_FIELD(D_800C73E0_arg, u16 *, 0x10) * 4) + __base_D_800C73E0), s32 *, 0x14) = temp_v1;
                    M2C_FIELD(D_800C73E0_arg, u16 *, 0x10) += 1;
                } } while (0); } while (0); } while (0);
                do { do { var_a0 = M2C_FIELD(var_a0, s32 **, 0xC); } while (0); } while (0);
            } while (M2C_FIELD(var_a0, s32 *, 4) != -1);
        }
    }
    D_800C73E6 = 0;
    loop_goto_1:
    {
 D_800C73E4 = (u8) M2C_FIELD(arg0, u8 *, 4);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    __rmonSendReply(__base_D_800C73E0, (D_800C73F0 * 4) + 0x14, 1);
    return 0;
}
