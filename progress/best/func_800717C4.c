/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

s32 func_80049630(s32, s32);                        /* extern */
s32 func_800716F8(void *);                      /* extern */
extern s32 D_80093274;
extern u8 D_801E5280[];

typedef struct {
    char pad0[0x2];
    s16 m2;
    char pad4[0x4];
    s32 m8;
    s32 mC;
    char pad10[0x260];
} IndexedRow;
extern IndexedRow D_80208274[];

void func_800717C4(void *arg0) {
    u8 *held_D_801E5280 = D_801E5280;
    s32 *__base_D_801E5280;
    s32 temp_s3;
    s16 temp_v0;
    s32 *var_v0;
    
    s32 temp_s6;
    s32 temp_s6_1;
    s32 var_s1;
    void *temp_s5;
    int temp;
    s32 temp2;

  int late_zero;
    temp_s3 = (*(s16 *)((s8 *)arg0 + 0x216));
    temp_v0 = (*(s16 *)((s8 *)arg0 + 0x25C));
    if (temp_v0 != 0) {
        (*(s16 *)((s8 *)arg0 + 0x25C)) = (s16) (temp_v0 - 1);
    }
    var_s1 = 0;
    late_zero = 0;
    if (D_80093274 > late_zero) {
        __base_D_801E5280 = held_D_801E5280;
        temp = temp_s3 * 4;
        temp_s6 = temp;
        temp_s5 = ((temp_s3 << 5) + held_D_801E5280);
        __repair_rows: {
            if (var_s1 != temp_s3) {
                if (var_s1 < temp_s3) {
                    var_v0 = (void *) (temp_s6 + ((var_s1 << 5) + (s32) __base_D_801E5280));
                } else {
                    var_v0 = (void *) (((var_s1 * 4)) + (s32) temp_s5);
                }
                if ((*var_v0 < 0x2BC) && ((*(s16 *)((s8 *)arg0 + 0x25C)) == 0)) {
                    temp_s6_1 = var_s1 * 0x270;
                    if ((u32) ((((D_80208274[var_s1].m2 - func_80049630((*(s32 *)((s8 *)arg0 + 0xD4)) - D_80208274[var_s1].m8, (*(s32 *)((s8 *)arg0 + 0xD8)) - D_80208274[var_s1].mC)) - 0x400) & 0xFFF) - 0xE3) >= 0xE3BU) {
                        (*(s16 *)((s8 *)arg0 + 0x25C)) = 0x1E;
                        func_800716F8(arg0);
                    }
                }
            }
            var_s1 += 1;
        }
if (var_s1 < D_80093274) goto __repair_rows;
    }
}
