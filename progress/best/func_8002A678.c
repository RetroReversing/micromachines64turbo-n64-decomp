/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8002A678(s32 arg0, s32 arg1, s32 arg2) {
  u32 __repair_entry_var_t3;
    f32 *temp_t1;
    f32 temp_fv1;
    s32 temp_t4;
    s32 temp_v0;
    s32 var_v0;
    u32 var_a3;
    u32 var_t0;
    u32 var_t3;
    s32 *temp;
    s32 temp2;

    var_t3 = 0;
    do {
        __repair_entry_var_t3 = var_t3;
        do { do { do { var_t0 = 0; } while (0); } while (0); } while (0);
do {
        *(s32 *)((var_t0 * 4) + ((__repair_entry_var_t3 * 0xC) + arg2)) = 0;
        var_a3 = 0;
        do { temp = (s32 *)((var_a3 * 4) + ((__repair_entry_var_t3 * 0xC) + arg0)); } while (0);
        do { do { do { temp_t1 = (var_t0 * 4) + ((__repair_entry_var_t3 * 0xC) + arg2); } while (0); } while (0); } while (0);
for (;;)
{
        temp2 = *temp;
        temp_fv1 = (*(f32 *)((var_t0 * 4) + ((var_a3 * 0xC) + arg1)) * temp2) + *temp_t1;
        var_a3 += 1;
        *temp_t1 = temp_fv1;
        if (var_a3 < 3U) {
            continue;
        }
break;
}
        do { do { do { var_t0 += 1; } while (0); } while (0); } while (0);
        } while (var_t0 < 3U);
        var_t3 += 1;
    } while (var_t3 < 3U);
}
