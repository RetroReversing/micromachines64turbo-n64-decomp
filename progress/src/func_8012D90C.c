typedef struct N_8012D90C {
    u8 pad[0x10];
    s16 a, b, c;
    u8 pad2[0xAA];
    struct N_8012D90C *next;
} N_8012D90C;
extern N_8012D90C *D_80132830, *D_80132838;

N_8012D90C *func_8012D90C(void) {
    N_8012D90C *n = D_80132830;

    D_80132830 = n->next;
    n->next = D_80132838;
    D_80132838 = n;
    n->a = 0;
    n->b = 0;
    n->c = 0;
    return n;
}
