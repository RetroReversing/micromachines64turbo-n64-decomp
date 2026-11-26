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

s32 func_8002C53C();                                /* extern */
void *func_8002CC90();                              /* extern */
extern void *D_80096A0C;
extern s32 D_800AD1B4;
extern u8 D_800BD998;
extern s32 D_800BD9A0;
extern s32 D_800BD9C0;

void func_800681C8(s32 arg0) {
    int arg0_flag;
    s32 temp_a3;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_v1;
    s32 var_v1_2;
    u8 temp_v1;
    void *var_a1;
    void *var_v0;
    s32 temp;

    temp_v0 = func_8002C53C();
    D_800BD998 = 0;
    var_a1 = func_8002CC90();
    var_a2 = 0;
    var_v0 = D_80096A0C;
    do {
        temp_v1 = (*(u8 *)((s8 *)var_v0 + 0x79));
        if (temp_v1 < 8U) {
             arg0_flag = arg0 & 0xFF; 
            if (arg0_flag) {
                do { do { do { temp_a3 = (s32) (temp_v1 << 0x18) >> 0x17; } while (0); } while (0); } while (0);
                var_v1 = 0;
                var_a0 = 0;
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 0x1000) {
                    var_v1 = 0x1000;
                    var_a0 = 0x1000;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 0x800) {
                    var_v1 |= 0x200;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 0x400) {
                    var_v1 |= 0x100;
                }
                if (!((*(u16 *)((s8 *)var_a1 + 2)) & 0x200)) {
                    var_v1_2 = var_v1 | 0x8000;
                } else {
                    var_v1_2 = var_v1 | 0x4000;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 0x20) {
                    var_v1_2 |= 0x2026;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 0x100) {
                    var_v1_2 |= 0x10;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 4) {
                    var_a0 |= 0x200;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 8) {
                    var_a0 |= 0x100;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 1) {
                    var_a0_2 = var_a0 | 0x4000;
                } else {
                    var_a0_2 = var_a0 | 0x8000;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 0x10) {
                    var_a0_2 |= 0x2026;
                }
                if ((*(u16 *)((s8 *)var_a1 + 2)) & 2) {
                    var_a0_2 |= 0x10;
                }
                var_v1 = (temp_a3 + 1); temp = var_v1 * 4;
                (&D_800BD9A0)[temp_a3] = var_v1_2;
                *(s32 *)(temp + &D_800BD9A0) = var_a0_2;
            } else {
                *(((*(s8 *)((s8 *)(D_80096A0C + var_a2) + 0x79)) * 4) + &D_800BD9A0) = (s32) (*(u16 *)((s8 *)var_a1 + 2));
            }
        }
        (&D_800BD9C0)[var_a2] = (s32) (*(u16 *)((s8 *)var_a1 + 2));
        var_a1 += 0x18;
        if (temp_v0 & 0xFF & (1 << var_a2)) {
            D_800BD998 += 1;
        }
        var_a2 += 1;
        var_v0 = D_80096A0C + var_a2;
    } while (var_a2 < 4);
    D_800AD1B4 = D_800BD9C0;
}
