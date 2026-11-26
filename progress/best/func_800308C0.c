/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80087C70();
extern f32 D_80025E0C;
extern f64 D_80025E10;
extern u8 D_800939A0;
extern u8 D_800939A2;
extern u8 D_800AD220[];
extern char D_800AD270[];
extern char D_800AD300[];
extern u16 D_800AD3F8;
extern s32 D_800AD400;

void func_800308C0(void) {
    f32 temp_fs0;
    f32 temp_fv1;
    f32 var_fv0;
    f64 temp_fs1;
    s32 temp_a0;
    s32 var_s0;
    u16 *temp_v1;

    var_s0 = 0;
    if (D_800939A0 != 0) {
        
        D_800AD400 += 1;
        temp_fs0 = (f32) D_800AD400 / D_80025E0C;
        do {            if (*(D_800AD220 + var_s0) == 0) {
                var_s0 += 1;
            } else {
                if (D_800939A2 != 0) {
                    D_800AD3F8 = 0;
                    temp_fv1 = *(f32 *)(s32 *)((var_s0 * 2) + D_800AD270);
                    var_fv0 = temp_fv1 - (temp_fs0 * temp_fv1);
                } else {
                    temp_v1 = (var_s0 * 2) + D_800AD270;
                    D_800AD3F8 = *temp_v1;
                    var_fv0 = temp_fs0 * (f32) (s16) *temp_v1;
                }
                temp_a0 = *(s32 *)((var_s0 * 4) + D_800AD300);
                func_80087C70(temp_a0, (s32) ((f64) var_fv0 / (38.40000057220459)));
                var_s0 += 1;
            }
        } while (var_s0 < 0x18);
        if (D_800AD400 == 0xA) {
            D_800AD400 = 0;
            D_800939A0 = 0;
        }
    }
}
