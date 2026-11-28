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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_8004BED0();
s32 func_800E2680();
s32 func_800E2DA0();
f32 func_800E34A4(s32, f32);                        /* extern */
extern f64 D_800CD9F8;
extern s32 D_801005D0;
extern u8 D_801005D3;
extern char D_80122530[];
extern char D_801225C0[];
typedef struct { u16 f0; u8 pad[46]; } Slot_801225EC;
extern Slot_801225EC D_801225EC[];
extern char D_80124B40[];
extern char D_80124B44[];

void func_800E2C38(s32 arg0, s32 arg1, s32 arg2) {
    volatile u64 scratch;
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_t0;
    s32 var_v0;
    void *temp_s0_2;
    void *temp_v0_2;
    void *temp_v1_2;

    func_800E2DA0();
    temp_a1 = (s32) func_800E34A4(arg0, (f32) (s32) *(f32 *)(D_80122530 + (func_800E2DA0(arg0) * 4)));
    temp_s0 = D_801005D0 * 0x30;
    D_801225EC[D_801005D0].f0 = 0;
    temp_s0_2 = temp_s0 + D_801225C0;
    temp_v1 = D_801005D0 * 8;
    *(f32 *)(D_80124B40 + temp_v1) = (f32) ((f64) (f32) temp_a1 + D_800CD9F8);
    *(D_80124B44 + temp_v1) = D_801005D3;
    (*(s32 *)((s8 *)temp_s0_2 + 0x20)) = arg0;
    (*(s32 *)((s8 *)temp_s0_2 + 0x28)) = arg2;
    func_8004BED0(temp_s0_2, temp_a1);
    do { do { do { temp_v0 = func_800E2680(arg2); } while (0); } while (0); } while (0);
    do { do { do { (*(s32 *)((s8 *)temp_s0_2 + 0x24)) = temp_v0; } while (0); } while (0); } while (0);
    var_t0 = 0;
    if (arg2 > 0) {
        do {
            temp_v1_2 = (var_t0 * 0x10) + temp_v0;
            temp_v0_2 = (var_t0 * 0x10) + arg1;
            __repair_store_0 = (s32) (*(s32 *)((s8 *)temp_v0_2 + 0));
            __repair_store_1 = (s32) (*(s32 *)((s8 *)temp_v0_2 + 4));
            __repair_store_2 = (s32) (*(s32 *)((s8 *)temp_v0_2 + 8));
            __repair_store_3 = (s32) (*(s32 *)((s8 *)temp_v0_2 + 0xC));
            (*(s32 *)((s8 *)temp_v1_2 + 0)) = __repair_store_0;
            (*(s32 *)((s8 *)temp_v1_2 + 4)) = __repair_store_1;
            (*(s32 *)((s8 *)temp_v1_2 + 8)) = __repair_store_2;
            (*(s32 *)((s8 *)temp_v1_2 + 0xC)) = __repair_store_3;
            var_t0 += 1;
            
        } while (var_t0 < arg2);
    }
    D_801005D0 += 1;
}
