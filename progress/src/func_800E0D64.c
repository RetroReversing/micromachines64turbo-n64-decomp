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

M2C_UNK initPlayerSlotEntries(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK setPlayerSlotData(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_202B7C0;
extern M2C_UNK D_2031610;
extern M2C_UNK D_2036A68;
extern M2C_UNK D_203B4A8;
extern M2C_UNK D_203C000;
extern M2C_UNK D_8011EBA0;
extern M2C_UNK D_8011F720;
extern M2C_UNK D_801202A0;
extern M2C_UNK D_80120E20;
extern M2C_UNK D_801219A0;
extern M2C_UNK D_E0B4E58;
extern M2C_UNK D_E0B4F08;
extern M2C_UNK D_E0B5748;
extern M2C_UNK D_E0B5EB0;
extern M2C_UNK D_E0B5F88;

void func_800E0D64(void) {
    initPlayerSlotEntries(&D_8011EBA0, &D_202B7C0, &D_E0B4E58, 2);
    setPlayerSlotData(&D_8011EBA0, &D_E0B4E58, 0);
    initPlayerSlotEntries(&D_8011F720, &D_2031610, &D_E0B4F08, 1);
    setPlayerSlotData(&D_8011F720, &D_E0B4F08, 0);
    initPlayerSlotEntries(&D_801202A0, &D_2036A68, &D_E0B5748, 3);
    setPlayerSlotData(&D_801202A0, &D_E0B5748, 0);
    initPlayerSlotEntries(&D_80120E20, &D_203B4A8, &D_E0B5EB0, 3);
    setPlayerSlotData(&D_80120E20, &D_E0B5EB0, 0);
    initPlayerSlotEntries(&D_801219A0, &D_203C000, &D_E0B5F88, 1);
    setPlayerSlotData(&D_801219A0, &D_E0B5F88, 0);
}
