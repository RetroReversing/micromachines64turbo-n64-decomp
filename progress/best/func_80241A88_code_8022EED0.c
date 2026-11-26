/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80241A88_code_8022EED0(void) {
    s32 var_v0;
    u32 temp_v1;
    u32 temp;

    *(s8 *)0x80247DCA = 0;
    temp = (u32) ((*(u8 *)((s8 *)((void *)0x800BD09E) + 0)) - 3);
    var_v0 = temp < 2U;
    if (var_v0 != 0) {
        var_v0 = 3;
        if ((*(u8 *)((s8 *)((void *)0x800BD09E) + 0)) == 3) {
            s32 var_v0_a1;
            temp_v1 = (*(u8 *)((s8 *)((void *)0x800BD09E) + 1)) - 1;
            if (temp_v1 < 0x29U) {
                var_v0_a1 = temp_v1 * 4;
                return (*(s32 *)((s8 *)(var_v0_a1 + 0x80230000) + (-0x13A0)));
            }
            /* Duplicate return node #76. Try simplifying control flow for better match */
            return var_v0_a1;
        }
    }
    return var_v0;
}
