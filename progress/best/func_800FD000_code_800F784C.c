/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */

s32 func_800577C0(); /* extern */
s32 func_80057B60(s32 *, s32, s32);     /* extern */
s32 *func_800588E4(s32);                        /* extern */
s32 func_800591A0(s32, s32);                    /* extern */
s32 func_800E89D0(u8);                              /* extern */
s32 func_800EA908(s32);                         /* extern */
s32 func_800F557C_code_800F4F08();                  /* extern */
s32 sprintf(void *, s32, s32);                  /* extern */
extern u8 D_8009328E;
extern void *D_80096A0C[];
extern s32 D_800CE554;
extern void *D_80108220[];
extern s32 D_80108228;

struct __rows_D_80096A0C_20 { char pad[0x2980]; struct { char p0[0xa]; u8 ma; char pb[0x15]; } e[1]; };
void func_800FD000_code_800F784C(s32 arg0, s32 arg1, s32 arg2) {
    
    int named_sum;
    int truth;
    int truth2;
    s32 term_;
    s32 term;
    s32 *var_a0_4;
    s32 var_a0;
    s32 temp_s0_6;
    s32 var_a2;
    s32 var_a1;
    s32 var_a0_3;
    
    u8 var_s1;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    int var_v0_2;
    s32 var_v0_3;
    u32 temp_s0;
    s32 temp_a0;
    u8 temp_s0_2;
    u8 temp_v0;
    u8 temp_v1;
    s32 var_s3;
    register void *temp_v0_2;

    var_s6 = 0; if ((((*(u8 *)((s8 *)D_80108220[0] + 0xFF5)) == 4) | (arg2 == 5))) goto setflag; if (arg1 > 0) { var_s6=1; goto copyflag; } if (func_800F557C_code_800F4F08() != 0) goto setflag; var_s7 = arg1; goto initdone; setflag: var_s6=1; copyflag: var_s7 = arg1; initdone:;
    (*(s8 *)((s8 *)D_80108220[0] + 6)) = 0;
    var_s1 = 0;
    if (D_8009328E != 0) {
        var_s7 = arg1 * 2;
        temp_s0 = (u8) ((((struct __rows_D_80096A0C_20 *)D_80096A0C[0])->e[arg1].ma)) >> 1;
        if (arg2 == 3) {
            if (var_s6 & 0xFF) {
                if ((*(u8 *)((s8 *)D_80096A0C[0] + 0x70)) != 6) {
                    { s32 fmt = func_800EA908(0x10); void *buf = D_80108220[0]; sprintf(buf + 6, fmt, (*(s32 *)((s8 *)((arg1 * 4) + buf) + 0x52C))); }
                }
                var_s1 = (*(s32 *)((s8 *)((arg1 * 4) + D_80108220[0]) + 0x52C)) == 0;
            }
            { u8 *base = D_80096A0C[0]; s32 off = var_s7 * 0x10; var_s3 = (base + off)[0x2988]; }
            var_v0 = (u32)var_s1 & 0xFF;
        } else {
            if (var_s6 & 0xFF) {
                var_a0 = 0x10;
                if ((*(u8 *)((s8 *)D_80096A0C[0] + 0x70)) == 6) {
                    var_a0 = 0xF;
                }
                sprintf(D_80108220[0] + 6, func_800EA908(var_a0), (s32) (*(u16 *)((s8 *)((temp_s0 * 2) + D_80096A0C[0]) + 0x295A)));
            }
            var_s3 = *(u16 *)((s8 *)((temp_s0 * 2) + D_80096A0C[0]) + 0x295A);
            var_v0 = var_s1 & 0xFF;
        }
    } else {
        if (arg2 == 3) {
            temp_v1 = (*(u8 *)((s8 *)D_80096A0C[0] + 0x70));
            switch (temp_v1) {
            case 1:
            case 6:
            case 7:
                break;
            case 5:
                { s32 fmt = func_800EA908(0x10); void *buf = D_80108220[0]; sprintf(buf + 6, fmt, (*(s32 *)((s8 *)((arg1 * 4) + buf) + 0x52C))); }
                break;
            default:
                if ((*(u8 *)((s8 *)D_80096A0C[0] + 0x6F)) == 1) {
                    func_800591A0((*(s32 *)((s8 *)(D_80096A0C[0] + (arg1 * 0x10)) + 0x2980)), D_80108220[0] + 6);
                } else {
                    u8 *base = D_80096A0C[0]; int off = arg1 * 16; base += off; func_800591A0(*(s32 *)(base + 0x2984), D_80108220[0] + 6);
                }
                break;
            }
            var_s3 = (*(u8 *)((s8 *)(D_80096A0C[0] + (arg1 * 0x10)) + 0x2988));
            temp_a0 = (*(u8 *)((s8 *)D_80096A0C[0] + 0x70));
            if (temp_a0 < 3 && (s32)(s16)temp_a0 >= 0) {
                temp_s0_2 = (*(u8 *)((s8 *)D_80096A0C[0] + 0x2951));
                if (temp_s0_2 == (func_800E89D0((*(u8 *)((s8 *)D_80096A0C[0] + 0x2950))) - 1)) {
                    var_s1 = arg1 > 0;
                } else {
                    var_s1 = arg1 >= 2;
                }
            } else {
                var_s1 = (*(s32 *)((s8 *)((arg1 * 4) + D_80108220[0]) + 0x52C)) == 0;
            }
            goto block_39;
        }
        temp_v0 = (*(u8 *)((s8 *)D_80096A0C[0] + 0x70));
        switch (temp_v0) {                          /* switch 2 */
        case 4:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
            { u8 *base = D_80096A0C[0]; int off = arg1 * 16; u8 idx = (base + off)[0x298a]; base += idx * 0x510; var_s3 = *(u16 *)(base + 0x416); }
            sprintf(D_80108220[0] + 6, func_800EA908(0xF), (s32) (*(u16 *)((s8 *)(D_80096A0C[0] + ((*(u8 *)((s8 *)(D_80096A0C[0] + (arg1 * 0x10)) + 0x298A)) * 0x510)) + 0x416)));
            var_v0 = var_s6 & 0xFF;
            break;
        case 3:                                     /* switch 2 */
        case 5:                                     /* switch 2 */
        case 11:                                    /* switch 2 */
            { u8 *base = D_80096A0C[0]; int off = arg1 * 16; u8 idx = (base + off)[0x298a]; base += idx * 0x510; var_s3 = *(u16 *)(base + 0x418); }
            sprintf(D_80108220[0] + 6, func_800EA908(0x10), (s32) (*(u16 *)((s8 *)(D_80096A0C[0] + (((u8 (*)[0x10]) D_80096A0C[0])[arg1][0x298a] * 0x510)) + 0x418)));
            
            break;
        default:                                    /* switch 2 */
            var_s3 = arg1;
block_39:
            
            break;
        }
    }
    if (var_s1 != 0) {
        term = arg1 << 5;
        func_800577C0(arg0 + term, 0xB4, 0xB4, 0xFF, 0, 0x1000);
        var_a0_3 = term + 0x100;
        func_800577C0((var_a0_3 += arg0), 0xB4, 0xB4, 0xFF, 0, 0x1000);
        term += 0x200;
        func_800577C0(arg0 + term, 0xB4, 0xB4, 0xFF, 0, 0x1000);
    } else {
        term_ = arg1 << 5;
        func_800577C0(arg0 + term_, 0xFF, 0xFF, 0xFF, 0, 0x1000);
        var_a0_3 = term_ + 0x100;
        func_800577C0(arg0 + var_a0_3, 0xFF, 0xFF, 0xFF, 0, 0x1000);
        term_ += 0x200;
        func_800577C0(arg0 + term_, 0xFF, 0xFF, 0xFF, 0, 0x1000);
    }
    if ((arg2 != 3) || (var_v0_2 = var_s6 & 0xFF, ((*(u8 *)((s8 *)D_80108220[0] + 0xFF5)) != 4))) {
        (*(s32 *)((s8 *)((arg1 * 4) + D_80108220[0]) + 0xFD0)) = (s32) var_s3;
        var_v0_2 = var_s6 & 0xFF;
    }
    if (var_v0_2 != 0) {
        if (((arg2 != 3) || (var_v0_3 = arg1 * 4, ((*(u8 *)((s8 *)D_80108220[0] + 0xFF5)) != 4))) && (var_v0_3 = arg1 * 4, (arg1 > 0)) && (temp_v0_2 = var_v0_3 + D_80108220[0], var_v0_3 = arg1 * 4, ((*(s32 *)((s8 *)temp_v0_2 + 0xFD0)) == (*(s32 *)((s8 *)temp_v0_2 + 0xFCC))))) {
            var_a0_4 = &D_800CE554;
            var_a1 = arg1 << 5;
        } else {
            var_a1 = arg1 << 5;
            var_a0_4 = *(s32 *)((u8 *)&D_80108228 + var_v0_3);
        }
        temp_s0_6 = arg1 << 5;
        func_80057B60(var_a0_4, arg0 + var_a1, 0);
        func_80057B60(func_800588E4(var_s7), arg0 + (arg2 = temp_s0_6 + 0x100), 0);
        func_80057B60(D_80108220[0] + 6, arg0 + (named_sum = temp_s0_6 + 0x200), 0);
    }
}
