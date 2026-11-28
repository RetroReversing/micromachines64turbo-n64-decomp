/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800B00B0[];
extern s8 D_800B00C0;
extern char D_800B01C8[];
extern char D_800B01D8[];
extern char D_800B0228[];

void func_80034938(void) {
    char *__base_D_800B01D8;
    u8 *__base_D_800B0228;
    s32 __index_D_800B0228;
    s32 __index_D_800B01C8;
    u8 *__base_D_800B00B0;
    s32 __index_D_800B00B0;
    s32 sp0;
  
    s32 sp4;

    __base_D_800B0228 = 0;

    __base_D_800B00B0 = 0;

    D_800B00C0 = 0;
    (void)&sp0;
    sp0 = 0;
    for (;;) {
        if (sp0 < 4) {
                sp4 = 0;
                __index_D_800B00B0 = sp0 * 4;
                __base_D_800B00B0 = D_800B00B0;
                *(s32 *)(__base_D_800B00B0 + __index_D_800B00B0) = -1;
                __index_D_800B0228 = sp0 * 4;
                __base_D_800B0228 = (D_800B00B0 + 0x178);
                *(s32 *)(__base_D_800B0228 + __index_D_800B0228) = -1;
                __index_D_800B0228 = 0;
        __index_D_800B01C8 = sp0 * 4;
        *(s32 *)((D_800B00B0 + 0x118) + __index_D_800B01C8) = -1;
        for (;;)
        {
                if (sp4 < 0x10) {
                    __base_D_800B01D8 = (D_800B00B0 + 0x128);
                    *(s32 *)((__index_D_800B0228 * 0x10) + __base_D_800B01D8 + sp4) = 0;
                    sp4 += 1;
                    continue;
                }
        break;
        }
                __index_D_800B0228 += 1;
                continue;
            }
        break;
    }
}
