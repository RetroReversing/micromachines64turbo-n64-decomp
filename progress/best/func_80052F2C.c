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

s32 func_8002FCDC(s32, s32, s32, void *); /* extern */
s32 func_80040F2C(void *, s32);             /* extern */
s32 func_80047588(s32);                     /* extern */
s32 func_8006EA48(void *, s16, s16);            /* extern */
s32 func_8006EE64(void *);                      /* extern */
s32 func_8007046C(void *);                      /* extern */
s32 func_80071BD0(void *);                      /* extern */
s32 func_800D3724(void *);                      /* extern */
s32 func_800E3FB4(s32 *, s32);          /* extern */
extern s32 D_80093264;
extern u8 D_80093268;
extern s32 D_80094190;
extern s8 D_8010066B;
extern s32 D_80125280;

void func_80052F2C(void *arg0, u32 arg1) {
    u16 var_v0_2;
    
    s32 temp_a2;
    s32 temp_a2_2;
    s32 var_v0;
    void * __repair_phase_storage_pointer; s32 __repair_phase_storage_value;
    void *temp_a0_2;

    (*(s8 *)((s8 *)arg0 + 0x12C)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x98)) = 1;
    (*(s8 *)((s8 *)arg0 + 0x99)) = 0;
    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 14:
        func_8002FCDC(7, 0, 0x3C, arg0 + 0xD4);
        (*(s16 *)((s8 *)arg0 + 0x222)) = 0x9C4;
        (*(s16 *)((s8 *)arg0 + 0x96)) = -0x32;
        return;
    case 4:
        if ((D_80093268 == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0)) {
            func_80071BD0(arg0);
            func_8006EE64(arg0);
            func_8007046C(arg0);
            (*(s8 *)((s8 *)arg0 + 0x260)) = 0;
            (*(s16 *)((s8 *)arg0 + 0x258)) = 0x41;
        }
        func_8002FCDC(0x36, 0, 0x80, arg0 + 0xD4);
        func_80047588(0x708);
block_29:
        (*(s16 *)((s8 *)arg0 + 0x222)) = 0x9C4;
    default:
        return;
    case 5:
    case 15:
        if ((D_80093268 == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0)) {
            func_80071BD0(arg0);
            func_8006EE64(arg0);
            func_8007046C(arg0);
            (*(s8 *)((s8 *)arg0 + 0x260)) = 0;
            (*(s16 *)((s8 *)arg0 + 0x258)) = 0x32;
block_28:
        }
        goto block_29;
    case 7:
        temp_a2 = D_80094190 * 0x4B;
        (*(s32 *)((s8 *)arg0 + 0x1F4)) = (s32) D_80094190;
        var_v0 = temp_a2;
        if (temp_a2 < 0) {
            temp_a2 += 0xFFF;
        }
        __repair_phase_storage_pointer = (*(s32 **)((s8 *)arg0 + 0xEC));
        temp_a2_2 = temp_a2 >> 0xC;
        if (__repair_phase_storage_pointer != NULL) {
            func_8006EA48(__repair_phase_storage_pointer, (s16) temp_a2_2, (s16) temp_a2_2);
            (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0xEC)) + 0x19)) = 0;
        }
        (*(s8 *)((s8 *)arg0 + 0x22A)) = 1;
        (*(s8 *)((s8 *)arg0 + 0x254)) = 1;
        func_80040F2C(arg0, -1);
        if (D_80093268 == 0) {
            var_v0_2 = (u16) (*(s16 *)((s8 *)arg0 + 0x216));
            var_v0_2 = (s16) var_v0_2;
            if (var_v0_2 < 0) {
                var_v0_2 += 3;
            }
            temp_a2 = (((u16) (*(s16 *)((s8 *)arg0 + 0x216))) & 3) * 0x3000;
            __repair_phase_storage_value = (var_v0_2 >> 2) << 0xE;
            (*(s32 *)((s8 *)arg0 + 0)) = (s32) (temp_a2 + __repair_phase_storage_value + (*(s32 *)((s8 *)arg0 + 0)));
            (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((*(s32 *)((s8 *)arg0 + 4)) - (temp_a2 - __repair_phase_storage_value));
        }
        (*(s32 *)((s8 *)arg0 + 0xD4)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0)) >> 8);
        (*(s32 *)((s8 *)arg0 + 0xD8)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 4)) >> 8);
        if ((D_80093264 == 1) || ((*(s16 *)((s8 *)arg0 + 0x216)) == 0)) {
            D_8010066B = 1;

            func_800E3FB4(&D_80125280, 0);
            return;
        }
        break;
    case 8:
        (*(s32 *)((s8 *)arg0 + 0x1F4)) = 0x1F0;
        temp_a0_2 = (*(s32 **)((s8 *)arg0 + 0xEC));
        if (temp_a0_2 != NULL) {
            func_8006EA48(temp_a0_2, 9, 9);
        }
        (*(s8 *)((s8 *)arg0 + 0x22A)) = 0;
        func_80040F2C(arg0, 0);
        func_800D3724(arg0);
        if ((D_80093264 == 1) || ((*(s16 *)((s8 *)arg0 + 0x216)) == 0)) {
            D_8010066B = 0;
            {
func_800E3FB4(&D_80125280, 0);
return;
}
        }
        break;
    case 13:
        func_8002FCDC(7, 0, 0x3C, arg0 + 0xD4);
        goto block_28;
    }
}
