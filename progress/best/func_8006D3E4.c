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

s32 func_8006D0E0();
extern char D_80027360[];
extern char D_80027388[];
extern s32 D_80093278;
extern char D_800974F0[];
typedef struct { u16 f0; u8 pad[6]; } Slot_80097506;
extern Slot_80097506 D_80097506[];

typedef struct { s32 w[2]; } __repair_words2;
void func_8006D3E4(s32 arg0) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    char *__base_D_80027388;
    char *__base_D_80027360;
    
    s32 sp10;
    s32 sp38;
    char *var_a2;
    char *var_a2_2;
    char *var_a3;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_s0;
    s32 var_v0;
    u32 temp;
    s32 temp_copy;

    var_a3 = &sp10;
    __base_D_80027360 = D_80027360;
    var_a2 = __base_D_80027360;
    do {
        __repair_store_0 = (s32) M2C_FIELD(var_a2, s32 *, 0);
        __repair_store_1 = (s32) M2C_FIELD(var_a2, s32 *, 4);
        __repair_store_2 = (s32) M2C_FIELD(var_a2, s32 *, 8);
        __repair_store_3 = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 0) = __repair_store_0;
        M2C_FIELD(var_a3, s32 *, 4) = __repair_store_1;
        M2C_FIELD(var_a3, s32 *, 8) = __repair_store_2;
        M2C_FIELD(var_a3, s32 *, 0xC) = __repair_store_3;
        var_a2 += 4;
        var_a3 += 0x10;
    } while (var_a2 != (__base_D_80027360 + 0x20));
    M2C_FIELD(var_a3, __repair_words2 *, 0x0) = *(__repair_words2 *) ((s8 *) var_a2 + 0x0);
    var_a3 = &sp38;
    __base_D_80027388 = D_80027388;
    var_a2_2 = __base_D_80027388;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
        temp_copy = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = temp_copy;
        var_a2_2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2_2 != (__base_D_80027388 + 0x20));
    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
    temp = (u32) (D_80093278 - 0x1F);
    temp_v0 = D_80093278 * 4;
    if (temp < 9U) {
      u8 sp[256];
        temp_s1 = M2C_FIELD((sp + temp_v0), s32 *, -0x44);
        var_s0 = M2C_FIELD((sp + temp_v0), s32 *, -0x6C);
        var_v0 = var_s0 * 2;
        if (temp_s1 >= var_s0) {
            do {
                temp_a1 = (var_v0 + var_s0) * 8;
                if (D_80097506[var_v0 + var_s0].f0 == D_80093278) {
                    func_8006D0E0(arg0, temp_a1 + D_800974F0);
                }
                var_s0 += 1;
                var_v0 = var_s0 * 2;
            } while (temp_s1 >= var_s0);
        }
    }
}
