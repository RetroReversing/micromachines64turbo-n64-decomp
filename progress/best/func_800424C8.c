extern u8 D_80093268;
extern s32 D_80093278;
extern char D_8009438C[];
extern void *D_80096A0C;

u8 func_800424C8(s32 arg0) {
    char *__repair_addr;
    char *__base_D_8009438C;
    u8 temp_v1;
    u8 var_v0;

    if (!(((*(u8 *)((s8 *)D_80096A0C + 0x6A)) == 0) || (D_80093268 != 0) || ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 0) || (var_v0 = 0xE, ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 7)))) {
        return var_v0;
    }
    temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    if ((temp_v1 == 7) || (temp_v1 == 0xB)) {
        return (*(u8 *)((s8 *)(D_80096A0C + arg0) + 0x75));
    }
    __base_D_8009438C = D_8009438C;
    __repair_addr = (char *)((((arg0 << 2) + arg0) << 4) + __base_D_8009438C + D_80093278);

    var_v0 = *(u8 *)(__repair_addr);
    return var_v0;
}
