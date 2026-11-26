/* Draft from identical target func_8004BBF0, retargeted and judged independently. */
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s32 D_800958FC;

typedef struct { int field_0; int field_4; int field_8; int field_C; int field_10; int field_14; int field_18; int field_1C; } __repair_record_D_800958FC;
void func_8004BC40(void *arg0) {
    s32 temp;
    s32 temp_copy;
    s32 temp_copy1;
    (((__repair_record_D_800958FC*)D_800958FC)->field_8) = (s32) (*(s32 *)((s8 *)arg0 + 8));
    temp = *(s32 *)((s8 *)arg0 + 0);
    (((__repair_record_D_800958FC*)D_800958FC)->field_0) = (s32) temp;
    temp_copy1 = (s32) (*(s32 *)((s8 *)arg0 + 0x18));
    (((__repair_record_D_800958FC*)D_800958FC)->field_4) = (s32) (*(s32 *)((s8 *)arg0 + 4));
    (((__repair_record_D_800958FC*)D_800958FC)->field_C) = (s32) (*(s32 *)((s8 *)arg0 + 0xC));
    (((__repair_record_D_800958FC*)D_800958FC)->field_10) = (s32) (*(s32 *)((s8 *)arg0 + 0x10));
    temp_copy = (s32) (*(s32 *)((s8 *)arg0 + 0x1C));
    (((__repair_record_D_800958FC*)D_800958FC)->field_14) = (s32) (*(s32 *)((s8 *)arg0 + 0x14));
    (((__repair_record_D_800958FC*)D_800958FC)->field_18) = temp_copy1;
    (((__repair_record_D_800958FC*)D_800958FC)->field_1C) = temp_copy;
}
