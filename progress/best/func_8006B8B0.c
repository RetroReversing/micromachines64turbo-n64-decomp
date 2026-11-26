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

s32 func_8006A6F4();
s32 func_800D7F24();
s32 func_800E76F4();
s32 func_800E775C();
extern s32 D_800B2D90;
extern void *D_800B2FF8;
extern u8 D_800BE268;
extern char D_800BFE40[];
extern void *D_800C2E60;
extern void *D_800C2E64;
extern s32 D_800C2E68;
extern char D_E0B42F8[];

void func_8006B8B0(void) {
    char *__base_D_800BFE40;
    void **__base_D_800C2E60;
    void *var_s0;
    void **__base_D_800C2E64;

    __base_D_800C2E64 = &D_800C2E64;

    D_800BE268 = 0;
    func_8006A6F4();
    var_s0 = D_800B2FF8;
    if (var_s0 != NULL) {
        do {
            __base_D_800C2E60 = &D_800C2E60;
            if ((M2C_FIELD(var_s0, s32 *, 0x10) == 0x2C) && ((*__base_D_800C2E60) == NULL)) {
                { void *__fence_var_s0; do { { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); __fence_var_s0 = __fence_var_s0; } } while (0); (*__base_D_800C2E60) = __fence_var_s0; }
                { void *__fence_var_s0; do { { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); __fence_var_s0 = __fence_var_s0; } } while (0); M2C_FIELD(__fence_var_s0, s16 *, 0) = 0; }
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, s16 *, 2) = 1; }
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, s16 *, 4) = -0x24F; }
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); __base_D_800BFE40 = D_800BFE40;
 func_800E76F4((D_800BE268 * 0x4D0) + __base_D_800BFE40, *(s32 *)((M2C_FIELD(__fence_var_s0, s32 *, 0x10) * 4) + D_800B2D90), 0, 3); }
                /*__repair_pointer_balance*/if ((unsigned long)__base_D_800C2E64 & 0x100) {
func_800E775C((D_800BE268 * 0x4D0) + __base_D_800BFE40, D_E0B42F8, 1);
} else {
func_800E775C((D_800BE268 * 0x4D0) + __base_D_800BFE40, D_E0B42F8, 1);
}
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, u8 *, 0x74) = (u8) D_800BE268; }
                func_800D7F24((*__base_D_800C2E60), 0, 5, 0x10, (s32) D_800BE268);
                D_800BE268 += 1;
            }
            do { if ((M2C_FIELD(var_s0, s32 *, 0x10) == 0x2D) && ((*__base_D_800C2E64) == NULL)) {
void *__repair_cached_pointer = (*__base_D_800C2E64);

                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); (*__base_D_800C2E64) = __fence_var_s0; }
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, s16 *, 0) = 1; }
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, s16 *, 2) = 0; }
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, s16 *, 4) = -0x24F; }
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); func_800E76F4((D_800BE268 * 0x4D0) + __base_D_800BFE40, *(s32 *)((M2C_FIELD(__fence_var_s0, s32 *, 0x10) * 4) + D_800B2D90), 0, 3); }
                func_800E775C((D_800BE268 * 0x4D0) + __base_D_800BFE40, D_E0B42F8, 1);
                { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, u8 *, 0x74) = (u8) D_800BE268; }
                func_800D7F24(__repair_cached_pointer, 6, 0xD, 0x14, (s32) D_800BE268);
                D_800BE268 += 1;
            } } while (0);
            var_s0 = M2C_FIELD(var_s0, s32 **, 0x20);
        } while (var_s0 != NULL);
    }
    D_800C2E68 = 0;
}
