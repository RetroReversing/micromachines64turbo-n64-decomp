typedef struct Node_80049780 {
    u16 h0, h2, h4, h6, h8, hA;
    u8 pad[0x60];
    struct Node_80049780 *next;
} Node_80049780;
typedef struct { u8 pad0[0xC]; u8 a; u8 b; u8 pad1[0xA]; } Item_80049780;
extern Node_80049780 D_800B3370[];
extern Node_80049780 *D_800B3320;
extern s32 D_800B3328;
extern s32 D_800B3324;
extern s32 D_800B332C;
extern u8 D_800B37D0;
extern s32 D_800B37D4;
extern u16 D_800B37D8[];

void func_80049780(void) {
    s32 i;

    for (i = 1; i < 9; i++) {
        D_800B3370[i].next = &D_800B3370[i + 1];
    }
    D_800B3370[9].next = 0;
    D_800B3320 = D_800B3370 + 1;
    D_800B3328 = (s32)D_800B3370;
    D_800B3370->next = 0;
    D_800B3370->h0 = 0;
    D_800B3370->h2 = 0;
    {
        u16 a, b;
        D_800B3370->h4 = a = D_800B37D8[0];
        D_800B3370->h6 = b = D_800B37D8[1];
        D_800B3370->h8 = a;
        D_800B3370->hA = b;
    }
    for (i = 0; i < 4; i++) {
        {
            Item_80049780 *p = (Item_80049780 *)D_800B3328;
            p += i;
            p->b = 1;
        }
        {
            Item_80049780 *p = (Item_80049780 *)D_800B3328;
            p += i;
            p->a = 0;
        }
        {
            Item_80049780 *p = (Item_80049780 *)D_800B3328;
            p += i;
            *(u16 *)((u8 *)p + 0x22) = 0;
        }
    }
    D_800B332C = 0;
    D_800B37D0 = 1;
    D_800B3324 = 0;
    D_800B37D4 = 0;
}
