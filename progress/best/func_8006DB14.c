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

s32 func_8006DD14();
extern void *D_800AD1E4;
extern char D_800C2F50[];
typedef struct { u16 f0; u8 pad[28]; } Slot_800C2F54;
extern Slot_800C2F54 D_800C2F54[];
typedef struct { u8 f0; u8 pad[29]; } Slot_800C2F69;
extern Slot_800C2F69 D_800C2F69[];
extern char D_800C2F6A[];

void func_8006DB14(s16 arg0, s16 arg1) {
    void **__base_D_800AD1E4;
    s16 temp_a1;
    int var_s0;
    s16 var_v0_2;
    s32 temp_v1_10;
    s32 var_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    int temp;

    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0x504A50;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x80000;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xBA000C02;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x2000;
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xFCFFB3FF;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0xFF65FEFF;
    temp_v1_7 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = -1;
    temp_v1_8 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_8 + 8;
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xB7000000;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0x205;
    temp_v1_9 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_9 + 8;
    var_v0 = 0 << 0x10;
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0x80008000;
    var_s0 = 0;
    do {
        temp = var_s0 + 1;
        temp_v1_10 = (var_v0 >> 0x10) * 0x1E;
        var_v0_2 = temp;
        if (*(s16 *)(D_800C2F6A + temp_v1_10) != -1) {
            var_v0_2 = var_s0 + 1;
            if (D_800C2F69[var_v0 >> 0x10].f0 != 0) {
                temp_a1 = D_800C2F54[var_v0 >> 0x10].f0;
                if (temp_a1 < arg0) {
                    var_v0_2 = var_s0 + 1;
                    if (temp_a1 >= arg1) {
                        func_8006DD14(temp_v1_10 + D_800C2F50, temp_a1);
                        goto block_6;
                    }
                } else {
block_6:
                    var_v0_2 = var_s0 + 1;
                }
            }
        }
        var_s0 = var_v0_2;
        var_v0 = var_s0 << 0x10;
    } while (var_v0_2 < 0x96);
}
