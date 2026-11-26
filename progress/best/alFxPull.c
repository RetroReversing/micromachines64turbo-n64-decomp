/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *alFxPull(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 sp1E;                                       /* compiler-managed */
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s32 temp_v1;
    s16 var_s5;
    s16 var_s6;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a2;
    s32 temp_s0;
    s32 var_s7;
    u32 temp_a0_2;
    u32 temp_fp;
    u32 temp_s3;
    u32 temp_v0_8;
    void *temp_a0;
    void *temp_s1;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_7;
    void *temp;
    s32 temp2;

    temp_a0 = (*(s32 **)((char *)(arg0) + 0));
    var_s5 = 0x140;
    var_s6 = 0;
    sp1E = 0;
    temp_v0 = (*(void *(**)(void *, s32))((char *)(temp_a0) + 4))(temp_a0, arg4);
    temp_t3 = temp;
    temp = temp_v0 + 8;
    temp_t3_2 = temp_t3 + 8;
    temp_s0 = arg4 * 2;
    (*(s32 *)((char *)(temp_v0) + 0)) = 0x08000000;
    (*(s32 *)((char *)(temp_v0) + 4)) = (s32) (temp_s0 & 0xFFFF);
    (*(s32 *)((char *)(temp_v0) + 8)) = 0x0C00DA83;
    (*(s32 *)((char *)(temp_t3) + 4)) = 0x06C006C0;
    (*(s32 *)((char *)(temp_t3) + 8)) = 0x0C005A82;
    (*(s32 *)((char *)(temp_t3_2) + 4)) = 0x080006C0;
    temp_v0_2 = _saveBuffer(arg0, (*(u32 *)((char *)(arg0) + 0x18)), 0x6C0, arg4, temp_t3_2 + 8);
    (*(s32 *)((char *)(temp_v0_2) + 0)) = 0x02000800;
    (*(s32 *)((char *)(temp_v0_2) + 4)) = temp_s0;
    var_s7 = 0;
    temp_v0_2 += 8;
    if ((s32) (*(u8 *)((char *)(arg0) + 0x24)) > 0) {
        do {
            temp_s1 = (*(s32 *)((char *)(arg0) + 0x20)) + ((s16) sp1E * 0x28);
            temp_a0_2 = (*(u32 *)((char *)(arg0) + 0x18));
            temp_s3 = temp_a0_2 - ((*(s32 *)((char *)(temp_s1) + 0)) * 2);
            temp_fp = temp_a0_2 - ((*(s32 *)((char *)(temp_s1) + 4)) * 2);
            if (temp_s3 == var_s7) {
                temp_v0_4 = var_s5;
                var_s5 = var_s6;
                var_s6 = temp_v0_4;
            } else {
                temp_v0_2 = _loadBuffer(arg0, temp_s3, var_s6, arg4, temp_v0_2);
            }
            temp_v1 = (*(s16 *)((char *)(temp_s1) + 8));
            temp_v0_2 = _loadOutputBuffer(arg0, temp_s1, var_s5, arg4, temp_v0_2);
            if (temp_v1 != 0) {
                (*(s32 *)((char *)(temp_v0_2) + 0)) = (s32) ((temp_v1 & 0xFFFF) | 0x0C000000);
                do {
                    (*(s32 *)((char *)(temp_v0_2) + 4)) = (s32) ((var_s6 << 0x10) | (var_s5 & 0xFFFF));
                } while (0);
                temp_v0_2 += 8;
                if (((*(s32 *)((char *)(temp_s1) + 0x24)) == 0) && ((*(s32 *)((char *)(temp_s1) + 0x20)) == 0)) {
                    temp_v0_2 = _saveBuffer(arg0, temp_fp, var_s5, arg4, temp_v0_2);
                }
            }
            temp_v0_5 = (*(s16 *)((char *)(temp_s1) + 0xA));
            if (temp_v0_5 != 0) {
                (*(s32 *)((char *)(temp_v0_2) + 0)) = (s32) ((temp_v0_5 & 0xFFFF) | 0x0C000000);
                (*(s32 *)((char *)(temp_v0_2) + 4)) = (s32) ((var_s5 << 0x10) | (var_s6 & 0xFFFF));
                temp_v0_2 = _saveBuffer(arg0, temp_s3, var_s6, arg4, temp_v0_2 + 8);
            }
            temp_a0_3 = (*(s32 *)((char *)(temp_s1) + 0x20));
            if (temp_a0_3 != 0) {
                temp_v0_2 = _filterBuffer(temp_a0_3, var_s5, arg4, temp_v0_2);
            }
            do
            {
              if ((*(s32 *)((char *)(temp_s1) + 0x24)) == 0) {
                  temp_v0_2 = _saveBuffer(arg0, temp_fp, var_s5, arg4, temp_v0_2);
              }
            }
            while (0);
            temp_v0_6 = (*(s16 *)((char *)(temp_s1) + 0xC));
            if (temp_v0_6 != 0) {
                temp_v0_7 = temp_v0_2;
                temp_v0_2 += 8;
                (*(s32 *)((char *)(temp_v0_7) + 0)) = (s32) ((temp_v0_6 & 0xFFFF) | 0x0C000000);
                (*(s32 *)((char *)(temp_v0_7) + 4)) = (s32) ((var_s5 << 0x10) | 0x800);
            }
            temp_v0_3 = sp1E + 1;
            var_s7 = (*(u32 *)((char *)(arg0) + 0x18)) + ((*(s32 *)((char *)(temp_s1) + 4)) * 2);
            sp1E = temp_v0_3;
        } while (temp_v0_3 < (s32) (*(u8 *)((char *)(arg0) + 0x24)));
    }
    temp2 = arg4 * 2;
    temp_a2 = temp2;
    temp_v0_8 = (*(u32 *)((char *)(arg0) + 0x18)) + temp_a2;
    temp_a0_4 = (*(s32 *)((char *)(arg0) + 0x1C)) * 2;
    (*(u32 *)((char *)(arg0) + 0x18)) = temp_v0_8;
    if ((u32) ((*(s32 *)((char *)(arg0) + 0x14)) + temp_a0_4) < temp_v0_8) {
        (*(u32 *)((char *)(arg0) + 0x18)) = (u32) (temp_v0_8 - temp_a0_4);
    }
    (*(s32 *)((char *)(temp_v0_2) + 0)) = (s32) (((u32) (0x800 << 0x10) >> 0x10) | 0x0A000000);
    (*(s32 *)((char *)(temp_v0_2) + 4)) = (s32) ((temp_a2 & 0xFFFF) | 0x06C00000);
    return temp_v0_2 + 8;
}
