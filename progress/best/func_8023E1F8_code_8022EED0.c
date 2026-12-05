extern void *D_80096A0C;
extern u8 D_800BC6D4[], D_800BC6D6[], D_800BC6D7[], D_800BC6D8[], D_800BC6D9[], D_800BCFA9[];
extern s8 D_800BC805[];
void func_8023E1F8_code_8022EED0(void) {
    s32 initial=D_800BCFA9[0]*0x134;
    s8 i=0;
    s8 count=D_800BC805[initial];
    
    if (count>0) do {
        u8 *base;
        s8 j=0;
         {
            s32 k=i*15;
            k+=D_800BCFA9[0]*0x134;
            D_800BC6D4[k]=0;
        } 
        base=D_80096A0C;
        if (j<base[0x84]) do {
            s32 k=i*15+D_800BCFA9[0]*0x134;
            u8 *saved;
            do { saved=base; } while(0);
            base=saved+j*5;
            if (D_800BC6D7[k]==base[0x2929] && D_800BC6D8[k]==base[0x292A] && D_800BC6D9[k]==base[0x292B] && D_800BC6D6[k]==base[0x292C] && saved[j*0x510+0xB3]) {
                D_800BC6D4[k]=1;
                break;
            }
            j++;
        } while ((s32)j < (base=D_80096A0C)[0x84]);
        i++;
    } while(i<count);
}
