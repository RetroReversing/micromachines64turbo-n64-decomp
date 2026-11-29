u32 func_80027FA0(s32 *);
s32 func_80028024(s32);
s32 func_80028140(s32, u32);

void func_8002817C(s32 arg0, s8 *arg1, u32 arg2) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_s2;
    s8 *var_s0;
    u32 var_s1;
    u32 temp_v0;

    var_s2 = arg0;
    var_s0 = arg1;
    var_s1 = arg2;
    if (var_s1 == 0) {
        goto block_6;
    }
loop_1:
    if (!(var_s2 & 3)) {
        goto block_6;
    }
    temp_a0 = var_s2;
    var_s2 += 1;
    func_80028140(var_s0++, func_80028024(temp_a0) & 0xFF);
    var_s1 -= 1;
    if (var_s1 != 0) {
        goto loop_1;
    }
    goto block_6;
block_4:
    temp_v0 = func_80027FA0((s32 *)var_s2);
    func_80028140(var_s0++, temp_v0 >> 24);
    func_80028140(var_s0++, (temp_v0 >> 16) & 0xFF);
    func_80028140(var_s0++, (temp_v0 >> 8) & 0xFF);
    func_80028140(var_s0++, temp_v0 & 0xFF);
    var_s2 += 4;
    var_s1 -= 4;
block_6:
    if (var_s1 >= 4) {
        goto block_4;
    }
    if (var_s1 == 0) {
        goto block_9;
    }
loop_8:
    temp_a0_2 = var_s2;
    var_s2 += 1;
    func_80028140(var_s0++, func_80028024(temp_a0_2) & 0xFF);
    var_s1 -= 1;
    if (var_s1 != 0) {
        goto loop_8;
    }
block_9:
    return;
}
