/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8004360C();
s32 func_80043928();
s32 func_800D43A0();
s32 func_800E61EC();
extern s8 D_800B2DA4;
extern s32 D_8038F7F0;

s32 func_8004383C(s32 *arg0, s32 *arg1) {
    union { s32 * pointer; u32 value; } __repair_phase_storage;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    

    do { do { do { __repair_phase_storage.pointer = &D_8038F7F0;
 func_8004360C(*arg0, __repair_phase_storage.pointer, 4); } while (0); } while (0); } while (0);
    temp_s1 = (*__repair_phase_storage.pointer);
    temp_a1 = *arg0 + 4;
    __repair_phase_storage.value = ((*__repair_phase_storage.pointer) + 0x10) - ((temp_s1 + 7) & ~7);
    *arg0 = temp_a1;
    do { do { func_80043928(__repair_phase_storage.value, temp_a1, temp_s1); } while (0); } while (0);
    *arg0 += temp_s1;
    temp_v0_2 = func_800E61EC(0, 1);
    temp_v0 = func_800D43A0(temp_v0_2, __repair_phase_storage.value, temp_s1);
    func_800E61EC(temp_v0, 1);
    *arg1 = temp_v0_2;
    D_800B2DA4 = 0;
    if (__repair_phase_storage.value < (u32) (temp_v0_2 + temp_v0)) {
        D_800B2DA4 = 1;
    }
    return temp_v0;
}
