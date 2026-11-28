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

s32 func_8006A264();
s32 func_800D7F24();
s32 func_800E76F4();
s32 func_800E775C();
s32 func_800E7FD4();
s32 func_800E80A8();
extern s32 D_800B2D90;
extern void *D_800B2FF8;
extern s8 D_800BE200;
extern s16 D_800BE202;
extern void *D_800BE204;
extern u8 D_800BE268;
extern char D_800BE450[];
extern char D_800BFE40[];
extern void *D_800C2E60[];
extern void *D_800C2E64[];
extern void *D_800C2E68[];
extern void *D_800C2E6C[];
extern s32 D_800C2E70[];
extern char D_E0B4118[];
extern char D_E0B4208[];
extern char D_E0B42F8[];

void func_8006B424(void) {
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_a3_2;
    void *var_a0;
    void *var_a0_2;
    void *var_s0;

    D_800BE268 = 0;
    func_8006A264();
    var_s0 = D_800B2FF8;
    if (var_s0 != NULL) {
        do {
            if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x2C) {
                if (D_800C2E60[0] == NULL) {
                    D_800C2E60[0] = var_s0;
                    (*(s16 *)((s8 *)var_s0 + 0)) = 0;
                    (*(s16 *)((s8 *)var_s0 + 2)) = 0;
                    (*(s16 *)((s8 *)var_s0 + 4)) = -0x2B8;
                    func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)(((*(s32 *)((s8 *)var_s0 + 0x10)) * 4) + D_800B2D90), 0, 3);
                    func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B4208, 1);
                    (*(u8 *)((s8 *)var_s0 + 0x74)) = (u8) D_800BE268;
                    var_a0 = (void *) &D_800C2E60[0];
                    var_a0 = *(void **) var_a0;
                    var_a3 = 0x10;
                    var_a2 = 0x1C;
                    var_a1 = 0x10;
                } else {
                    D_800C2E68[0] = var_s0;
                    (*(s16 *)((s8 *)var_s0 + 0)) = 0;
                    (*(s16 *)((s8 *)var_s0 + 2)) = 0;
                    (*(s16 *)((s8 *)var_s0 + 4)) = 0xD0;
                    func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)(((*(s32 *)((s8 *)var_s0 + 0x10)) * 4) + D_800B2D90), 0, 3);
                    func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B4208, 1);
                    (*(u8 *)((s8 *)var_s0 + 0x74)) = (u8) D_800BE268;
                    var_a0 = D_800C2E68[0];
                    var_a1 = 0x2A;
                    var_a2 = 0x2F;
                    var_a3 = 0x18;
                }
                func_800D7F24(var_a0, var_a1, var_a2, var_a3);
                D_800BE268 += 1;
            }
            if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x2D) {
                if (D_800C2E64[0] == NULL) {
                    D_800C2E64[0] = var_s0;
                    (*(s16 *)((s8 *)var_s0 + 0)) = 0;
                    (*(s16 *)((s8 *)var_s0 + 2)) = 0;
                    (*(s16 *)((s8 *)var_s0 + 4)) = -0x2B8;
                    func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)(((*(s32 *)((s8 *)var_s0 + 0x10)) * 4) + D_800B2D90), 0, 3);
                    func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
                    (*(u8 *)((s8 *)var_s0 + 0x74)) = (u8) D_800BE268;
                    var_a0_2 = D_800C2E64[0];
                    var_a1_2 = 0x1D;
                    var_a2_2 = 0x29;
                    var_a3_2 = 0x14;
                } else {
                    D_800C2E6C[0] = var_s0;
                    (*(s16 *)((s8 *)var_s0 + 0)) = 0;
                    (*(s16 *)((s8 *)var_s0 + 2)) = 0;
                    (*(s16 *)((s8 *)var_s0 + 4)) = -0xAF;
                    func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)((((*(s32 *)((s8 *)var_s0 + 0x10)) * 3) + (*(s32 *)((s8 *)var_s0 + 0x10))) + D_800B2D90), 0, 3);
                    func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
                    (*(u8 *)((s8 *)var_s0 + 0x74)) = (u8) D_800BE268;
                    var_a0_2 = D_800C2E6C[0];
                    var_a1_2 = 0x30;
                    var_a2_2 = 0x35;
                    var_a3_2 = 0xC;
                }
                func_800D7F24(var_a0_2, var_a1_2, var_a2_2, var_a3_2);
                D_800BE268 += 1;
            }
            if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x32) {
                D_800BE200 = 1;
                func_800E7FD4(D_800BE450, *(s32 *)(((*(s32 *)((s8 *)var_s0 + 0x10)) * 4) + D_800B2D90), 0, 0xB);
                func_800E80A8(D_800BE450, D_E0B4118, 0);
                (*(u8 *)((s8 *)var_s0 + 0x74)) = 0xFAU;
                D_800BE202 = 0x32;
                D_800BE204 = var_s0;
            }
            var_s0 = (*(s32 **)((s8 *)var_s0 + 0x20));
        } while (var_s0 != NULL);
    }
    D_800C2E70[0] = 0;
}
