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

s8 func_80057010();
u8 func_8005704C();
extern char D_80096574[];
extern char D_80096588[];
extern char D_80096590[];

void func_800572EC(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, u16 arg4, u16 arg5, u8 arg6) {
  s16 __repair_temp_lo_s16;
    s32 var_s1;
    s32 temp_v1;
    u32 temp_lo;
    u32 temp_s3;
    u8 temp_a0;
    void *temp_s0;

    var_s1 = arg2;
    temp_lo = var_s1 * (var_s1 + 1);
    temp_lo = (u32) (temp_lo + (temp_lo >> 0x1F)) >> 1; __repair_temp_lo_s16 = temp_lo;
    temp_a0 = *arg0;
    if ((temp_a0 < 0x20U) && (*(D_80096588 + (temp_a0 * 0x24)) == (func_80057010(temp_a0) & 0xFF))) {
        temp_v1 = *arg0 * 0x24;
        if (*(s32 *)(D_80096590 + temp_v1) == arg0) {
            *(D_80096574 + temp_v1) = 5;
        }
    }
    *arg0 = func_8005704C();
    temp_s0 = (*arg0 * 0x24) + D_80096574;
    switch (arg1) {
    case 0:
        __repair_rows: { M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) ((s32) (((s16) arg5 - (s16) arg4) << 0xC) / var_s1); }
if (0) goto __repair_rows;
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (s16) arg4;
        break;
    case 1:
        M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) ((s32) (((s16) arg4 - (s16) arg5) << 0xC) / var_s1);
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (s16) arg5; 
        var_s1 += 0x11;
        break;
    case 2: {
        s32 var_v1;
        s32 temp_a0_2;
        s32 var_a0;
        var_v1 = (s16) arg4;
        var_a0 = arg5 << 0x10; 
        temp_a0_2 = var_a0 >> 0x10;
        M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) ((s32) ((var_v1 - temp_a0_2) << 0xC) / __repair_temp_lo_s16);
        M2C_FIELD(temp_s0, s32 *, 4) = temp_a0_2;
        
        }break;
    case 3: {
        s32 var_v1;
        s32 temp_a0_2;
        s32 var_a0;
        var_v1 = (s16) arg5;
        var_a0 = arg4 << 0x10;
        temp_a0_2 = var_a0 >> 0x10;
        M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) ((s32) ((var_v1 - temp_a0_2) << 0xC) / __repair_temp_lo_s16);
        M2C_FIELD(temp_s0, s32 *, 4) = temp_a0_2;
        
        }break;
    case 4:
        loop_goto_1:
        {
 { M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) ((s32) (((s16) arg4 - (s16) arg5) << 0xC) / __repair_temp_lo_s16); }
        }
        if (0)
        {
            goto loop_goto_1;
        }
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (s16) arg5;
        var_s1 += 0x11;
        break;
    }
    M2C_FIELD(temp_s0, u8 *, 0) = arg1;
    M2C_FIELD(temp_s0, s16 *, 2) = var_s1;
    M2C_FIELD(temp_s0, s8 *, 1) = (s8) (((s32) M2C_FIELD(temp_s0, s32 *, 0x18) >> 0x1F) | 1);
    M2C_FIELD(temp_s0, u8 *, 0x10) = arg6;
    M2C_FIELD(temp_s0, s32 *, 0xC) = (s32) (s16) arg4;
    M2C_FIELD(temp_s0, s32 *, 8) = (s32) (s16) arg5;
    M2C_FIELD(temp_s0, s16 *, 0x20) = arg3;
    M2C_FIELD(temp_s0, u8 **, 0x1C) = arg0;
    M2C_FIELD(temp_s0, s16 *, 0x22) = 0;
    { { M2C_FIELD(temp_s0, s8 *, 0x14) = func_80057010(*arg0); } }
}
