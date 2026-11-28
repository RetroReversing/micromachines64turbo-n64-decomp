/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 func_80027FA0();
s32 func_80028064();
s32 func_8002817C();
s32 func_80028308();
s32 func_800283F4();
s32 func_800284C0();
extern u32 D_80092170;
extern char D_80092174[];
extern char D_8F09AC10[];

void func_80028534(s32 arg0) {
    unsigned int named_sum;
  u32 __repair_entry_var_s1;
    s32 temp_a0;
    s32 temp_v1;
s32 __repair_phase_temp_v1;
    
    s32 var_v1;
    
    u32 var_a1;
u32 __repair_phase_var_a1;
    
    u32 var_s1;
    u32 var_s2;
    u32 var_s3;
    u32 temp;
    s32 temp2;

    var_s2 = 0xB1FE0000;
    var_s1 = func_80027FA0(0xB1FFFFF4);
    var_s3 = func_80027FA0(0xB1FFFFF8);
    if (var_s1 > 0xEFFFFFFFU) {
        temp = (u32) (var_s1 + D_8F09AC10);
        var_s1 = temp;
    }
    if (var_s3 != 0) {
        do {
            temp_a0 = 0;
            if ((u32) D_80092170 < var_s1) {
                __repair_entry_var_s1 = var_s1;
                var_v1 = 0;
                do {
                    var_v1 += 8;
                    temp_a0 += 1;
                } while ((u32) *(u32 *)(D_80092170 + var_v1) < __repair_entry_var_s1);
            }
            temp2 = temp_a0 * 8;
            do { temp_a0 = temp2;temp2=0;
            __repair_entry_var_s1 = *(u32 *)(D_80092170 + temp_a0); temp2 = __repair_entry_var_s1 - (named_sum = var_s1 - 1);
            if (var_s3 < temp2) {
                temp2 = var_s3;
            }
            __repair_phase_temp_v1 = *(s32 *)(D_80092174 + temp_a0); } while (0);
            if (!(__repair_phase_temp_v1 & arg0)) {
                if (arg0 == 1) {
                func_800283F4(var_s2, 0, temp2);
                var_s2 += temp2;
                var_s3 -= temp2;
            } else {
                var_s2 += temp2;
                var_s3 -= temp2;
            }
            } else {
                if (__repair_phase_temp_v1 & 4) {
                    temp_a0 = var_s1;
                    if (arg0 == 1) {
                        temp_a0 = var_s2;
                        var_a1 = var_s1;
                      func_800284C0(temp_a0, var_a1, temp2);
                    } else {
                        __repair_phase_var_a1 = var_s2;
                      func_800284C0(temp_a0, __repair_phase_var_a1, temp2);
                    }
                    var_s2 += temp2;
                    var_s3 -= temp2;
                } else if (arg0 == 1) {
                    func_80028308(var_s2, var_s1, temp2);
                    var_s2 += temp2;
                    var_s3 -= temp2;
                } else if (__repair_phase_temp_v1 & 8) {
                    func_8002817C(var_s2, var_s1, temp2);
                    var_s2 += temp2;
                    var_s3 -= temp2;
                } else {
                    func_80028064(var_s2, var_s1, temp2);
                    var_s2 += temp2;
                    var_s3 -= temp2;
                }
            }
            var_s1 += temp2;
        } while (var_s3 != 0);
    }
}
