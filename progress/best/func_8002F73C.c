static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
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

extern u8 D_80093268;
extern s32 D_80093274;
extern void *D_80096A0C;
extern char D_802081A8[];

struct __rows_D_80096A0C_10 { char pad[0x2980]; struct { char p0[0x4]; s32 m4; u8 m8; char p9[0x7]; } e[1]; };
void func_8002F73C(void) {
    s32 var_a0;
    s32 var_a0_b1;
    s32 var_a2;
    s32 var_v0;
    void *temp_a1;
    s32 temp;

    if (D_80093268 != 0) {
        var_a2 = 1;
    } else {
        temp = D_80093274;
    }
    /*__repair_loop_weight*/{ var_a0_b1 = 0; }
    if (__repair_inline(temp, 0)) {
        
        do {
            { { { { temp_a1 = (((((var_a0_b1 * 4) + var_a0_b1) * 8) - var_a0_b1) * 0x10) + D_802081A8; } } } }
            if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 1) {
                temp = var_a0_b1 * 0x10;
                (*(s32 *)((s8 *)(D_80096A0C + temp) + 0x2980)) = (s32) (*(s32 *)((s8 *)temp_a1 + 0x244));
            } else {
                ((((struct __rows_D_80096A0C_10 *)D_80096A0C)->e[var_a0_b1].m4)) = (s32) (*(s32 *)((s8 *)temp_a1 + 0x244));
            }
            ((((struct __rows_D_80096A0C_10 *)D_80096A0C)->e[var_a0_b1].m8)) = (u8) (*(u8 *)((s8 *)temp_a1 + 0x249));
            var_a0_b1 += 1;
            
        } while (var_a0_b1 < var_a2);
    }
}
