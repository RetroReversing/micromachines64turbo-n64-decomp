extern void *D_80096A0C;
extern volatile u8 D_8009328D;
extern s8 D_80100AC0;
extern u8 D_80100AC8;
extern u8 D_80100AC9;
extern u8 D_80100ACA;
extern volatile u8 D_80100ACB;

s32 func_8002B4BC(void);
void func_8002B4CC(s8 arg0, s32 arg1, s8 arg2, s8 arg3, u8 arg4, u8 arg5);
void *func_8002CC90(void);
void func_80058250(void);
void func_8022F444_code_8022EED0(u8 arg0);
void func_80234884_code_8022EED0(s32 arg0);

s32 func_800E9160(s32 arg0) {
    s32 s0;
    s32 s1;
    
    s0 = arg0;
    s1 = 0;

    func_8002CC90();
    if (!(func_8002B4BC() & 0xFF)) {
        return 0;
    }
    if (D_80100AC8 != 0) {
        goto loop1;
    }
    if (D_80100ACB != 0) {
        D_80100ACA = D_80100ACB;
        D_80100ACB = 0;
    }
    switch (D_80100ACA) {
    case 1:
        *((s8 *)D_80096A0C + 0x73) = 1;
        D_80100ACB = 2;
        break;
    case 2:
        func_80234884_code_8022EED0(s0 & 0xFF);
        break;
    }
    func_8022F444_code_8022EED0(D_80100ACA);
    if (D_80100AC8 == 0) {
        return s1 & 0xFF;
    }
    if ((u32)(*((u8 *)D_80096A0C + 0x71) - 1) >= 2U) {
        *((s8 *)D_80096A0C + 0x74) = 1;
    }
    if (D_80100AC9 == 0) {
        func_8002B4CC(0, 0x3F800000, 0, 0, 0, 10);
        return s1 & 0xFF;
    }
    func_8002B4CC(0, 0x3F800000, 0, 0, 0, 1);
    D_80100AC8 = 0;
    /*__repair_loop_weight*/do {do {do { s0 = 0; } while (0);} while (0);} while (0);
    s1 = 1;
    do {
        *((s8 *)D_80096A0C + ((s0 & 0xFF) + ((s0 & 0xFF) * 0xF)) + 0x2989) = s0;
        s0++;
    } while ((u32)(s0 & 0xFF) < 8U);
    goto post;

loop1:
    s1 = 1;
    D_80100AC8 = 0;
    arg0 = 0;
    do {
        *((s8 *)D_80096A0C + ((arg0 & 0xFF) * 0x10) + 0x2989) = arg0;
        arg0++;
    } while ((u32)(arg0 & 0xFF) < 8U);

post:
    D_8009328D = *((s8 *)D_80096A0C + 0x68) > 0;
    if (D_8009328D != 0) {
        D_80100AC0 = 1;
    }
    func_80058250();
    return s1 & 0xFF;
}
