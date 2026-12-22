typedef struct Node_8012C910 {
    u8 pad[0xC0];
    struct Node_8012C910 *next;
    u8 pad2[8];
} Node_8012C910;
extern Node_8012C910 D_801DD870[];
extern Node_8012C910 *D_80132830;
extern s32 D_80132834, D_80132838, D_8013283C, D_80132844, D_80132848, D_80132854, D_800B2D84;
void func_80047A30(void);

void func_8012C910(void) {
    s32 i;

    for (i = 0; i < 35; i++) {
        D_801DD870[i].next = &D_801DD870[i + 1];
    }
    D_801DD870[34].next = 0;
    D_80132830 = D_801DD870;
    D_80132838 = 0;
    D_80132834 = 3000;
    D_80132854 = 0;
    func_80047A30();
    D_800B2D84 = 1000;
    D_8013283C = 1000000;
    D_80132848 = -1000000;
    D_80132844 = 1000000;
    D_80132848 = -1000000;
}
