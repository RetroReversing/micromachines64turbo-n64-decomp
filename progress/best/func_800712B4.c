/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80030B88(s16, void *, s16); /* matched callee */
void func_8006EE64(void *); /* matched callee */
void func_800D6C68(void *, void *, s16);
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}
 /* matched callee */
void func_800712B4(void *arg0) {
    s32 repair_dividend;
    s32 sp10[3];
    s16 sp20;
    s16 sp22;
    s16 sp24;
    u16 temp_v0;
    u16 temp_v0_2;

    temp_v0 = (*(u16 *)((s8 *)arg0 + 0x258)) - 1;
    (*(u16 *)((s8 *)arg0 + 0x258)) = temp_v0;
    repair_dividend = (u32) (arg0 + 0x258);
    if ((temp_v0 << 0x10) == 0) {
        func_8006EE64(arg0);
    } else if ((s16) (*(u16 *)((s8 *)arg0 + 0x258)) >= 0x1F) {
        temp_v0_2 = (*(u16 *)((s8 *)((void *) repair_dividend) + 2)) + (*(u16 *)((s8 *)arg0 + 0x8A));
        (*(u16 *)((s8 *)((void *) repair_dividend) + 2)) = __repair_store_halfword(temp_v0_2);
        if ((s16) temp_v0_2 >= 0x1F41) {
            (*(u16 *)((s8 *)((void *) repair_dividend) + 2)) = 0U;
            sp10[0] = (*(s32 *)((s8 *)arg0 + 0xD4));
            sp10[1] = (*(s32 *)((s8 *)arg0 + 0xD8));
            sp10[2] = (*(s32 *)((s8 *)arg0 + 0xDC));
            sp20 = 0;
            sp22 = 0;
            sp24 = 0;
            repair_dividend = *(u16 *)((s8 *)arg0 + 0x258);
            repair_dividend /= 5;
            func_800D6C68(sp10, arg0, ((s16) (*(u16 *)((s8 *)arg0 + 0x258)) >= 0x65) ? (s16) (0x14) : (s16) (repair_dividend));
        }
    }
    func_80030B88((*(s16 *)((s8 *)arg0 + 0x236)), arg0 + 0xD4, (*(s16 *)((s8 *)arg0 + 0x252)));
}
