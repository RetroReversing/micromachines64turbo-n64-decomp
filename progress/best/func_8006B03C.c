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

s32 func_8006A1B0();
s32 func_800D7F24();
s32 func_800E76F4();
s32 func_800E775C();
s32 func_800E7FD4();
s32 func_800E80A8();
extern void *D_800B2D90;
extern void *D_800B2FF8;
extern s8 D_800BE200;
extern s16 D_800BE202;
extern void *D_800BE204;
extern char D_800BE208[];
extern char D_800BE20C[];
extern char D_800BE210[];
extern char D_800BE220[];
extern u8 D_800BE268;
extern char D_800BE450[];
extern char D_800BFE40[];
extern char D_800C1B20[];
extern void *D_800C2E60;
extern s32 D_800C2E64;
extern char D_E0B4118[];
extern char D_E0B4208[];
extern char D_E0B4460[];

void func_8006B03C(void) {
  s32 wide_sum;
    s32 temp_s1;
    s32 var_s3;
    void *temp_s0;
    void *var_s2;

    var_s3 = 0;
    func_8006A1B0();
    D_800BE268 = 0;
    var_s2 = D_800B2FF8;
    while (var_s2 != NULL)
    {
            if ((*(s32 *)((s8 *)var_s2 + 0x10)) == 0x32) {
                D_800BE200 = 1;
                { void *__fence_var_s2; { { void *__fence_var_s2; do { __fence_var_s2 = var_s2; } while (0); __fence_var_s2 = __fence_var_s2; } } func_800E7FD4(D_800BE450, *(s32 *)(((*(s32 *)((s8 *)__fence_var_s2 + 0x10)) * 4) + D_800B2D90), 0, 0xB); }
                func_800E80A8(D_800BE450, D_E0B4118, 0);
                (*(u8 *)((s8 *)var_s2 + 0x74)) = 0xFAU;
                D_800BE202 = 0x32;
                { void *__fence_var_s2; { __fence_var_s2 = var_s2; } D_800BE204 = __fence_var_s2; }
            }
            if ((*(s32 *)((s8 *)var_s2 + 0x10)) == 0x2C) {
                { void *__fence_var_s2; { __fence_var_s2 = var_s2; } D_800C2E60 = __fence_var_s2; }
                (*(s16 *)((s8 *)var_s2 + 0)) = -1;
                (*(s16 *)((s8 *)var_s2 + 2)) = 0;
                (*(s16 *)((s8 *)var_s2 + 4)) = 0x767;
                { void *__fence_var_s2; { __fence_var_s2 = var_s2; } func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)(((*(s32 *)((s8 *)__fence_var_s2 + 0x10)) * 4) + D_800B2D90), 0, 3); }
                func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B4208, 1);
                (*(u8 *)((s8 *)var_s2 + 0x74)) = (u8) D_800BE268;
                func_800D7F24(D_800C2E60, 0, 6, 0x32, (s32) D_800BE268);
                D_800BE268 += 1;
            }
            if ((*(s32 *)((s8 *)var_s2 + 0x10)) == 0x22) {
                temp_s1 = var_s3 & 0xFF;
                temp_s0 = (temp_s1 * 0x4D0) + D_800C1B20;/*__repair_call_balance*/func_800E76F4(temp_s0, (*(s32 *)((s8 *)D_800B2D90 + 0x88)), 0, 2);
                func_800E775C(temp_s0, D_E0B4460, 0);
                wide_sum = var_s3 + 0xF0;
                (*(u8 *)((s8 *)var_s2 + 0x74)) = (u8) wide_sum;
                *(D_800BE20C + temp_s1) = 0;
                *(s16 *)(D_800BE210 + (temp_s1 * 2)) = 0x19;
                *(D_800BE208 + temp_s1) = 1;
                *(s32 *)(D_800BE220 + (temp_s1 * 4)) = var_s2;
                var_s3 += 1;
            }
            var_s2 = (*(s32 **)((s8 *)var_s2 + 0x20));
        
    }
    D_800C2E64 = 0;
}
