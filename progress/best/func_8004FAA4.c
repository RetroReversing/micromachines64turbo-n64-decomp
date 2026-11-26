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

s32 func_8004F6D4();                                /* extern */
s32 func_8004F9A0(void *);                      /* extern */
s32 func_80050484();                            /* extern */
extern void *D_800B843C;
extern s32 D_800B844C;
extern s32 D_800B84B0;
extern u8 D_800B84E0;
extern s16 D_800B84E4;
extern void *D_800B8514;
extern s16 D_800B852A;
extern s16 D_800B852C;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B853E;
extern s16 D_800B8540;

void func_8004FAA4(void) {
char *__repair_addr;

    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    void *var_s0;
    s32 temp;

    temp_s5 = (s32) (D_800B853E - D_800B852A) >> 7;
    temp_s4 = (s32) (D_800B8530 - D_800B852A) >> 7;
    temp_s3 = (s32) (D_800B8540 - D_800B852C) >> 7;
__repair_addr = (char *)((s8 *)D_800B8514 + 8);

    var_s0 = *(s32 *)((D_800B844C * 4) + (*(s32 *)(__repair_addr)));
    temp = *(s32 *)((*(s32 *)((s8 *)D_800B8514 + 0x14)) + D_800B844C);
    if ((s32) temp > 0) {
temp_s2 = (s32) (D_800B8532 - D_800B852C) >> 7;
for (;;)
{
        if ((temp_s4 >= (s32) (*(u8 *)((s8 *)var_s0 + 0))) && ((s32) (*(u8 *)((s8 *)var_s0 + 2)) >= temp_s5) && (temp_s2 >= (s32) (*(u8 *)((s8 *)var_s0 + 1))) && ((s32) (*(u8 *)((s8 *)var_s0 + 3)) >= temp_s3)) {
            D_800B843C = var_s0;
            if (var_s0 != D_800B84B0) {
                func_8004F9A0(var_s0);
                if ((func_8004F6D4() & 0xFF) && (D_800B84E4 != 0)) {
                    func_80050484();
                }
            }
            if (D_800B84E0 == 0) {
                goto block_12;
            }
            return;
        }
block_12:
        temp -= 1;
        var_s0 += 0xA;
        temp = (s32) temp;
        if (temp <= 0) {

        } else {
            continue;
        }
break;
}
    }
}
