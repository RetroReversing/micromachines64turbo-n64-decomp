/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8006FB74(void *arg0) {
    u8 sp0;
    u8 sp1;
    u8 sp2;
    s16 var_v0;
    u16 var_v0_2;
    void *temp_v1;

    do {
    sp0 = (*(u8 *)((s8 *)arg0 + 0x269));
    sp1 = (*(u8 *)((s8 *)arg0 + 0x269));
    sp2 = (*(u8 *)((s8 *)arg0 + 0x269));
    temp_v1 = arg0 + 0x258;
    } while (0);
    if (((*(s16 *)((s8 *)arg0 + 0x260)) == 0) || (var_v0 = 0xFA, ((*(u8 *)((s8 *)arg0 + 0x264)) != 0))) {
        var_v0 = 0x64;
    }
    (*(s16 *)((s8 *)temp_v1 + 0x10)) = var_v0;
    if ((*(s16 *)((s8 *)temp_v1 + 8)) != 0) {
      u16 var_v0_2_1;
        var_v0_2_1 = (*(u16 *)((s8 *)temp_v1 + 0xE)) + 4;
      (*(u16 *)((s8 *)temp_v1 + 0xE)) = var_v0_2_1;
    } else {
      u16 var_v0_2_2;
        var_v0_2_2 = (*(u16 *)((s8 *)temp_v1 + 0xE)) + 1;
      (*(u16 *)((s8 *)temp_v1 + 0xE)) = __repair_store_halfword(var_v0_2_2);
    }
    
    if ((s16) (*(u16 *)((s8 *)temp_v1 + 0xE)) >= 0x20) {
        (*(u16 *)((s8 *)temp_v1 + 0xE)) = 0U;
    }
}
