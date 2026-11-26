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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern void **D_800CD1F0;
extern void **D_800CD1F4;
extern s32 D_800CD208;
extern M2C_UNK D_800CD210;

void func_8009156C(void) {
    void ***__base_D_800CD1F0;
    M2C_UNK sp10;
    void **sp14;
    void **sp14_1;

    while (D_800CD208 != 0) {
        osRecvMesg(&D_800CD210, &sp10, 0);
        D_800CD208 -= 1;
    }
    __base_D_800CD1F0 = &D_800CD1F0;
    sp14 = (*__base_D_800CD1F0);
loop_5:
    if (sp14 != NULL) {
        M2C_FIELD(sp14, s32 *, 8) = (s32) (M2C_FIELD(sp14, s32 *, 8) - 1);
        if (M2C_FIELD(sp14, s32 *, 8) == 0) {
      void **sp18;
            do { sp18 = M2C_FIELD(sp14, void ***, 4); } while (0);
            if (M2C_FIELD(sp14, void ***, 4) != NULL) {
                *M2C_FIELD(sp14, void ***, 4) = M2C_FIELD(sp14, M2C_UNK **, 0);
            }
            if (M2C_FIELD(sp14, M2C_UNK **, 0) != NULL) {
                do { M2C_FIELD(M2C_FIELD(sp14, M2C_UNK **, 0), void ***, 4) = (void **) M2C_FIELD(sp14, void ***, 4); } while (0);
            } else {
                do { (*__base_D_800CD1F0) = M2C_FIELD(sp14, void ***, 4); } while (0);
            }
            M2C_FIELD(sp14, M2C_UNK **, 0) = NULL;
            do { M2C_FIELD(sp14, void ***, 4) = (void **) D_800CD1F4; } while (0);
            D_800CD1F4 = sp14;
            sp14 = sp18;
        } else {
            sp14_1 = M2C_FIELD(sp14, void ***, 4);
        }
        goto loop_5;
    }
}
