/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80031B14(s32);                     /* extern */
s32 func_800572EC(void *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800579AC(s32 *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800685E4(s32 *);                   /* extern */
s32 func_800E6A18(s32 *, s32, s32); /* extern */
s32 func_800E6C9C(s32, s32);            /* extern */
s32 *func_800EA908(s32);                    /* extern */
s32 func_802248D4_code_80222D60(s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80237BBC_code_8022EED0(u8);            /* extern */
s32 sprintf(s32 *, s32 *, u8);          /* extern */
extern s32 D_80096520;
extern void *D_80096A0C;
extern s32 D_800BBB50;
extern s32 D_800BBB70;
extern s32 D_800BBBA8;
extern s32 D_800BBC70;
extern u8 D_800BBC78;
extern s32 D_800BD0A0;

void func_80056748(void) {
    s32 *var_a0;
    s32 var_a1;
    s32 var_s3;
    s32 var_v1;
    u8 temp_v1;
    u8 temp_v1_2;
    s32 temp;
  s32 hoisted_const;

    D_80096520 = 0xFFFF;
    func_800579AC(&D_800BBB50, 3, 2, 1, -0xA0, -0x46, 0x130, 0xC);
    func_802248D4_code_80222D60(&D_800BBB70, &D_800BD0A0, 3, 0, 0, 0xAA, 0, 0x58, 0xC0, 0x18);
    (*(s8 *)((s8 *)&D_800BBC78 + 0)) = 0;
    (*(s8 *)((s8 *)&D_800BBC78 + 1)) = 0;
    (*(s8 *)((s8 *)&D_800BBC78 + 2)) = 0;
    func_800572EC(&D_800BBC78 + 3, 2, 0x1E, 0, 0x140, 0, 1);
    func_800572EC(&D_800BBC78 + 4, 2, 0x1E, 0, 0x140, 0, 1);
    func_800572EC(&D_800BBC78 + 6, 0, 1, 0, 0, 0, 1);
    func_800572EC(&D_800BBC78 + 5, 0, 1, 0, 0, 0, 1);
    func_800E6C9C(5, 3);
    func_80031B14(9);
    func_80237BBC_code_8022EED0((*(u8 *)((s8 *)D_80096A0C + 0x6E)));
    temp = (s32) (*(u8 *)((s8 *)D_80096A0C + 0x6E));
    if (temp > 0) {
        var_v1 = 1;
        do {
            var_v1 += 1;
        } while (var_v1 < (s32) (*(u8 *)((s8 *)D_80096A0C + 0x6E)));
    }
    func_800685E4(&D_800BBC70);
    if ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 2) {
        var_a0 = func_800EA908(0x74);
        var_a1 = 0x20;
      func_800E6A18(var_a0, var_a1, 0);
    } else {
        temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
        hoisted_const = 9;
        switch (temp_v1) {                          /* switch 1; irregular */
        case 9:                                     /* switch 1 */
            sprintf(&D_800BBBA8, func_800EA908(0x86), (*(u8 *)((s8 *)D_80096A0C + 0x6E)));
            temp_v1_2 = ((*(u8 *)((s8 *)D_80096A0C + 0x6E))) + (hoisted_const - 9);
            switch (temp_v1_2) {                    /* switch 2; irregular */
            case 4:                                 /* switch 2 */
                var_s3 = 0x1A;
                break;
            case 8:                                 /* switch 2 */
                var_s3 = 0x1C;
                break;
            case 6:                                 /* switch 2 */
                var_s3 = 0x1B;
                break;
            }
            var_a0 = &D_800BBBA8;
            var_a1 = var_s3;
            break;
        case 3:                                     /* switch 1 */
            var_a0 = func_800EA908(0x7B);
            var_a1 = 0x18;
            break;
        case 4:                                     /* switch 1 */
            var_a0 = func_800EA908(0x7C);
            var_a1 = 0x19;
            break;
        default:                                    /* switch 1 */
            var_a0 = func_800EA908(0x80);
            var_a1 = 0x14;
            break;
        }
      func_800E6A18(var_a0, var_a1, 0);
    }
}
