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

s32 func_80088B00(s32);                         /* extern */
extern volatile u32 D_800CCF74;
extern s32 D_800CCF78;
extern s32 D_800CCF7C;
extern s32 D_800CCF80;

void func_80088A2C(void) {
    int debug = 0;
    if (D_800CCF74 == D_800CCF78) {
        return;
    }
for (;;)
{
    if (D_800CCF74 != D_800CCF78) {
        func_80088B00((D_800CCF74 * 8) + D_800CCF80);
        /*__repair_hoisted_constant*/loop_goto_1:
        {
 D_800CCF74 += 1;
        }
        if (debug)
        {
            goto loop_goto_1;
        }
        if (D_800CCF74 == D_800CCF7C) {
            D_800CCF74 = 0;
        }
        continue;
    }
break;
}
}
