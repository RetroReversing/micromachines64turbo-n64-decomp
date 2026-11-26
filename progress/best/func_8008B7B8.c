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

M2C_UNK func_8008AEB8(void *);                      /* extern */
s32 func_8008B0F0(void *, s32);                     /* extern */
M2C_UNK func_8008B450(void *, void *, s32);         /* extern */
extern s32 D_800CCF3C;
extern s32 D_800CCF50;
extern s32 D_800CCF58;

typedef struct { unsigned char pad_0[4]; int field_4; unsigned char pad_8[32]; int field_28; } __repair_record_arg0;
s32 func_8008B7B8(void *arg0) {
    void *sp10;
    
    s32 sp18;
    void *sp1C;
    s32 sp20;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    sp10 = arg0;
    (void)&sp18;
    sp18 = ((__repair_record_arg0*)arg0)->field_4;
    if (((__repair_record_arg0*)arg0)->field_28 == 0) {
        do { M2C_FIELD(sp10, s32 *, 0x28) = (s32) (M2C_FIELD(sp10, s32 *, 0x28) | 1); } while (0);
        func_8008B450(sp10 + 0xC, arg0, 7);
        func_8008B450(M2C_FIELD(sp10, M2C_UNK **, 0xC), arg0, sp18);
        func_8008B450(M2C_FIELD(sp10, M2C_UNK **, 0x10), arg0, sp18);
        func_8008B450(M2C_FIELD(sp10, M2C_UNK **, 0x14), arg0, sp18);
    }
    temp_v0 = D_800CCF50;
    D_800CCF50 = temp_v0 + 1;
    sp20 = temp_v0;
    temp_v0_2 = D_800CCF3C + (func_8008B0F0(sp10, -1) * 0x130);
    sp1C = temp_v0_2;
    func_8008AEB8(sp1C);
    M2C_FIELD(temp_v0_2, s8 *, 0xD2) = 1;
    M2C_FIELD(temp_v0_2, s32 *, 0) = (s32) (M2C_FIELD(sp1C, s32 *, 0) | 3);
    { void *__fence_sp10; do { __fence_sp10 = sp10; } while (0); M2C_FIELD(temp_v0_2, M2C_UNK **, 0x74) = __fence_sp10; }
    temp_a1 = M2C_FIELD(sp10, s32 *, 0x24);
    M2C_FIELD(temp_v0_2, s32 *, 4) = temp_a1;
    M2C_FIELD(sp1C, s32 *, 0x80) = temp_a1;
    M2C_FIELD(temp_v0_2, s32 *, 0x44) = sp20;
    temp_a1 = 0;
loop_3:
    if (temp_a1 >= sp18) {
    D_800CCF58 = 0;
    return sp20;
}
    else {
        if (*(s32 *)((temp_a1 * 4) + M2C_FIELD(sp10, M2C_UNK **, 0xC)) != 0) {
            temp_v0_3 = D_800CCF3C + (func_8008B0F0(sp10, temp_a1) * 0x130);
            sp1C = temp_v0_3;
            func_8008AEB8(sp1C);
            M2C_FIELD(temp_v0_3, s8 *, 0xD2) = 1;
            do { M2C_FIELD(temp_v0_3, s32 *, 0) = (s32) (M2C_FIELD(sp1C, s32 *, 0) | 1); } while (0);
            M2C_FIELD(temp_v0_3, M2C_UNK **, 0x74) = sp10;
            temp_a1_2 = *(s32 *)((temp_a1 * 4) + M2C_FIELD(sp10, M2C_UNK **, 0x10));
            M2C_FIELD(sp1C, s32 *, 0x8C) = temp_a1_2;
            M2C_FIELD(temp_v0_3, s32 *, 0x38) = temp_a1_2;
            temp_a1_3 = *(s32 *)((temp_a1 * 4) + M2C_FIELD(sp10, M2C_UNK **, 0x14));
            M2C_FIELD(sp1C, s32 *, 0x88) = temp_a1_3;
            M2C_FIELD(temp_v0_3, s32 *, 0x34) = temp_a1_3;
            temp_a1_4 = *(s32 *)((temp_a1 * 4) + M2C_FIELD(sp10, M2C_UNK **, 0xC));
            M2C_FIELD(sp1C, s32 *, 0x80) = temp_a1_4;
            M2C_FIELD(temp_v0_3, s32 *, 4) = temp_a1_4;
            M2C_FIELD(temp_v0_3, s32 *, 0x44) = sp20;
        }
        temp_a1 += 1;
        goto loop_3;
    }}
