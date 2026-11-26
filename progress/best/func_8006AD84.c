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

s32 func_80069F94();
s32 func_800D7AB8();
s32 func_800D7F24();
s32 func_800E76F4();
s32 func_800E775C();
s32 func_800E7FD4();
s32 func_800E80A8();
extern void *D_800B2D90;
extern void *D_800B2FF8;
extern char D_800BE208[];
extern char D_800BE20C[];
extern char D_800BE210[];
extern char D_800BE220[];
extern u8 D_800BE268;
extern char D_800BE450[];
extern char D_800BFE40[];
extern char D_800C1B20[];
extern void *D_800C2E60;
extern void *D_800C2E64;
extern s32 D_800C2E68;
extern char D_E0B3EC8[];
extern char D_E0B42F8[];
extern char D_E0B4460[];

void func_8006AD84(void) {
  s32 wide_sum;
    s32 temp_s1;
    s32 var_s3;
    void *temp_s0;
    void *var_s2;
    void *var_s2_gc;

    D_800BE268 = 0;
    var_s3 = 0;
    func_80069F94();
    var_s2 = D_800B2FF8;
    if (var_s2 != NULL) {
        var_s2_gc = var_s2;
        var_s2 = NULL;
        do {
            if ((*(s32 *)((s8 *)var_s2_gc + 0x10)) == 0x13) {
                { void *__fence_var_s2; do { { void *__fence_var_s2; do { __fence_var_s2 = var_s2_gc; } while (0); __fence_var_s2 = __fence_var_s2; } } while (0); D_800C2E60 = __fence_var_s2; }
                (*(s16 *)((s8 *)var_s2_gc + 0)) = 0;
                (*(s16 *)((s8 *)var_s2_gc + 2)) = 0;
                (*(s16 *)((s8 *)var_s2_gc + 4)) = 0x1D7;
                func_800E7FD4(D_800BE450, *(s32 *)(((*(s32 *)((s8 *)var_s2_gc + 0x10)) * 4) + D_800B2D90), 0, 0xB);
                func_800E80A8(D_800BE450, D_E0B3EC8, 0);
                (*(u8 *)((s8 *)var_s2_gc + 0x74)) = 0xFAU;
                func_800D7AB8(D_800C2E60, 0, 0x11);
            }
            if ((*(s32 *)((s8 *)var_s2_gc + 0x10)) == 0x2D) {
                D_800C2E64 = var_s2_gc;
                (*(s16 *)((s8 *)var_s2_gc + 0)) = 0;
                (*(s16 *)((s8 *)var_s2_gc + 2)) = 0;
                (*(s16 *)((s8 *)var_s2_gc + 4)) = 0;/*__repair_call_balance*/if(var_s3){
                func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)(((*(s32 *)((s8 *)var_s2_gc + 0x10)) * 4) + D_800B2D90), 0, 3);}else{
                func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)(((*(s32 *)((s8 *)var_s2_gc + 0x10)) * 4) + D_800B2D90), 0, 3);}
                func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
                (*(u8 *)((s8 *)var_s2_gc + 0x74)) = (u8) D_800BE268;
                func_800D7F24(D_800C2E64, 0x12, 0x18, 0x32, (s32) D_800BE268);
                D_800BE268 += 1;
            }
            if ((*(s32 *)((s8 *)var_s2_gc + 0x10)) == 0x22) {
                temp_s1 = var_s3 & 0xFF;
                { u8 *bp = D_800C1B20; do { do { temp_s0 = bp + temp_s1 * 0x4D0; } while (0); } while (0); }
                func_800E76F4(temp_s0, (*(s32 *)((s8 *)D_800B2D90 + 0x88)), 0, 2);
                func_800E775C(temp_s0, D_E0B4460, 0);
                wide_sum = var_s3 + 0xF0;
                (*(u8 *)((s8 *)var_s2_gc + 0x74)) = (u8) wide_sum;
                *(D_800BE20C + temp_s1) = 0;
                *(s16 *)(D_800BE210 + (temp_s1 * 2)) = 0x19;
                *(D_800BE208 + temp_s1) = 1;
                *(s32 *)(D_800BE220 + (temp_s1 * 4)) = var_s2_gc;
                var_s3 += 1;
            }
            var_s2_gc = (*(s32 **)((s8 *)var_s2_gc + 0x20));
        } while (var_s2_gc != NULL);
    }
    D_800C2E68 = 0;
}
