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

extern char D_80094464[];
extern char D_801D6020[];

void func_80047EBC(void *arg0) {
char *__repair_addr;

    u8 *__base_D_801D6020;
    s32 __index_D_801D6020;
    void *temp_t0;
    void *temp_v0;

    __base_D_801D6020 = 0;

    temp_v0 = (*(s32 **)((s8 *)arg0 + 0x110));
    do { temp_t0 = (*(s32 **)((s8 *)arg0 + 0x108)); } while (0);
    do {
  int temp; __base_D_801D6020 = D_801D6020; __index_D_801D6020 = (*(u16 *)((s8 *)temp_v0 + 0)) << 6;
 temp = (*(u8 *)((s8 *)temp_v0 + 8)) * 0x10;
do { do { __repair_addr = (char *)(temp + D_80094464 + *(__base_D_801D6020 + __index_D_801D6020 + ((((s32) ((*(s16 *)((s8 *)arg0 + 0x100)) * 8) / (s32) (*(s32 *)((s8 *)temp_t0 + 0x80))) * 8) + ((s32) ((*(s16 *)((s8 *)arg0 + 0x102)) * 8) / (s32) (*(s32 *)((s8 *)temp_t0 + 0x84)))))); } while (0); } while (0);

 (*(s16 *)((s8 *)arg0 + 0x166)) = (s16) *(s32 *)(__repair_addr); } while (0);
}
