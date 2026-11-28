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

s32 func_8002B4BC();                                /* extern */
M2C_UNK func_8002B4CC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8002CC90();                            /* extern */
M2C_UNK func_80058250(void);                          /* extern */
M2C_UNK func_8022F444_code_8022EED0(u8);            /* extern */
M2C_UNK func_80234884_code_8022EED0(s32);           /* extern */
extern volatile u8 D_8009328D;
extern void *D_80096A0C;
extern s8 D_80100AC0;
extern u8 D_80100AC8;
extern u8 D_80100AC9;
extern u8 D_80100ACA;
extern u8 D_80100ACB;

s32 func_800E9160(s32 arg0) {
char *__repair_addr;

    
    s32 var_a0;
s32 __repair_phase_var_a0;
s32 __repair_phase_var_a0_entry;
    u32 temp;
    void *temp2;

    func_8002CC90();
    __repair_phase_var_a0_entry = 0;
    if (func_8002B4BC() & 0xFF) {
        if (D_80100AC8 != 0) {
            D_80100AC8 = 0;
            var_a0 = 0;
            do {
__repair_addr = (char *)((D_80096A0C + ((var_a0 & 0xFF) * 0x10)));

                M2C_FIELD(__repair_addr, s8 *, 0x2989) = var_a0;
                var_a0 += 1;
            } while ((u32) (var_a0 & 0xFF) < 8U);
            goto block_21;
        }
        if (D_80100ACB != 0) {
            D_80100ACA = (*(u8 *)((s8 *)&D_80100ACA + 0x1));
            D_80100ACB = 0;
        }
        switch (D_80100ACA) {
            case 1:
                M2C_FIELD(D_80096A0C, s8 *, 0x73) = 1;
                D_80100ACB = 2;
                break;
            case 2:
                func_80234884_code_8022EED0(arg0 & 0xFF);
                break;
        }
        func_8022F444_code_8022EED0(D_80100ACA);
        if (D_80100AC8 != 0) {
            s32 __repair_phase_var_a0_a1;
            __repair_phase_var_a0_a1 = 0 & 0xFF;
            if ((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x71) - 1) >= 2U) {
                M2C_FIELD(D_80096A0C, s8 *, 0x74) = 1;
            }
            if (D_80100AC9 == 0) {
                func_8002B4CC(0, 0x3F800000, 0, 0, 0xA);
                return 0 & 0xFF;
            }
            func_8002B4CC(0, 0x3F800000, 0, 0, 1);
            D_80100AC8 = 0;
            __repair_phase_var_a0_a1 = 0;
loop_17:
            temp2 = D_80096A0C + ((__repair_phase_var_a0_a1 & 0xFF) * 0x10);
            M2C_FIELD(temp2, s8 *, 0x2989) = __repair_phase_var_a0_a1;
            __repair_phase_var_a0_a1 += 1;
            temp = (u32) (__repair_phase_var_a0_a1 & 0xFF);
            if (temp < 8U) {
                goto loop_17;
            }
block_21:
            D_8009328D = M2C_FIELD(D_80096A0C, s8 *, 0x68) > 0;
            if (D_8009328D != 0) {
                D_80100AC0 = 1;
            }
            func_80058250();
            __repair_phase_var_a0_a1 = 1 & 0xFF;
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return __repair_phase_var_a0_a1;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return __repair_phase_var_a0;
    }
    return __repair_phase_var_a0;
}
