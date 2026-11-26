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

void func_8008A47C(void *arg0_in) {
  void * arg0;
    s32 sp0;
    u8 *temp_a1;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp;

  arg0_in = 0;
loop_1:
    (*(volatile u32 *)((s8 *)arg0_in + 0x14)) += 0x100;
    (*(volatile u16 *)((s8 *)arg0_in + 0xA2)) -= 1;
  arg0 = arg0_in;
    if ((*(u16 *)((s8 *)arg0 + 0xA2)) == 0) {
        temp_v1 = (*(u8 **)((s8 *)arg0 + 0x38));
        (*(u8 **)((s8 *)arg0 + 0x38)) = (u8 *) (temp_v1 + 1);
        temp = *temp_v1;
        (void)&temp_v0;
        temp_v0 = temp;
        sp0 = temp_v0;
        if (temp_v0 >= 0x80U) {
            do { (*(u8 *)((s8 *)arg0 + 0xBC)) = (u8) (sp0 & 0x7F); } while (0);
            temp_v1_2 = (*(u8 **)((s8 *)arg0 + 0x38));
            (*(u8 **)((s8 *)arg0 + 0x38)) = (u8 *) (temp_v1_2 + 1);
            temp_v0_2 = *temp_v1_2;
            sp0 = temp_v0_2;
            if (temp_v0_2 >= 0x80U) {
                (*(u16 *)((s8 *)arg0 + 0xA2)) = (u16) ((sp0 & 0x7F & 0xFF) << 8);
                temp_a1 = (*(u8 **)((s8 *)arg0 + 0x38));
                (*(u8 **)((s8 *)arg0 + 0x38)) = (u8 *) (temp_a1 + 1);
                (*(u16 *)((s8 *)arg0 + 0xA2)) += 2 + *temp_a1;
            } else {
                (*(u16 *)((s8 *)arg0 + 0xA2)) = (u16) (sp0 + 2);
            }
        } else {
            (*(u8 *)((s8 *)arg0 + 0xBC)) = sp0;
            (*(u16 *)((s8 *)arg0 + 0xA2)) = 1U;
        }
    }
    if ((u32) (*(u32 *)((s8 *)arg0 + 0x14)) < (u32) (*(u32 *)((s8 *)arg0 + 0xC))) {
        goto loop_1;
    }
}
