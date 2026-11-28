extern s32 *D_80108744;
extern s32 D_80108748;
extern s32 D_8010874C;
extern s32 D_80108750;
extern char D_801DF458[];
extern char D_801DF460[];
extern char D_801DF490[];

void func_800CE950(void) {
    s32 i;
    s32 off_1;
    s32 off_2;
    s32 off_entry;
    char *__base_D_801DF490;

    do { __base_D_801DF490 = D_801DF490;do {do { i = 0; } while (0);} while (0);} while (0);
    off_1 = i * 8;
    do {
        s32 off_arm;
        off_arm = (off_arm - i) * 8;
        *(s32 *)(D_801DF460 + off_arm) = (s32) ((char *)(off_arm + (int) __base_D_801DF490));
        i++;
        off_arm = i * 8;
    } while (i < 0x1D);
    do {
        off_2 = (off_1 - i) * 8;
        *(s32 *)(D_801DF460 + off_2) = 0;
        D_80108744 = (s32 *) D_801DF458;
        D_80108748 = 0;
        D_80108750 = 0x1E;
        D_8010874C = 0;
    } while (0);
}
