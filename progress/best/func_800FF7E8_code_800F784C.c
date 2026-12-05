void *func_800588E4(s32);
void func_80059094(void);
void func_80059360(u8 *, u8 *);
s32 func_800F55B8_code_800F4F08(void);
extern void *D_80096A0C;
extern u8 D_8010824C;
#define BASE ((u8 *)D_80096A0C)
#define RELOAD BASE
#define WORD(p,off) (*(s32 *)((p)+(off)))
#define RECORD(t,wr,tag,rec) \
    { u8 *p = RELOAD; row = p + i * 16; \
      dst = p[0x72] * 4 + (p + row[0x298A] * 0x510); } \
    time = WORD(row,t); if (time >= WORD(dst,wr)) goto next; \
    WORD(dst,wr) = time; result = func_800F55B8_code_800F4F08(); \
    { u8 *p = RELOAD; u8 *q = p + i * 16; \
      u8 *slot = p + q[0x298A] * 0x510; (slot + p[0x72])[tag] = result; } \
    { u8 *p = RELOAD; u8 *q = p + i * 16; dst = p + p[0x72] * 64; \
    time = WORD(q,t); } if (time >= WORD(dst,rec)) goto next; \
    WORD(dst,rec) = time; name = func_800588E4(i); \
    { u8 *p = RELOAD; dst = p[0x72] * 64 + p + (rec + 4); }
#define SOLO(t,wr,tag,rec) \
    b = RELOAD; dst = b + b[0x298A] * 0x510; dst += b[0x72] * 4; \
    time = WORD(b,t); if (time >= WORD(dst,wr)) goto done; \
    WORD(dst,wr) = time; result = func_800F55B8_code_800F4F08(); \
    { u8 *p = RELOAD; u8 *slot = p + p[0x298A] * 0x510; (slot + p[0x72])[tag] = result; } \
    b = RELOAD; dst = b + b[0x72] * 64; \
    time = WORD(b,t); if (time >= WORD(dst,rec)) goto done; \
    WORD(dst,rec) = time; name = func_800588E4(0); \
    b = RELOAD; dst = b + b[0x72] * 64 + (rec + 4)
void func_800FF7E8_code_800F784C(void) {
    volatile u64 scratch;
    s32 state, i, time, result;
    u8 *b, *row, *dst, *name;
    if (D_8010824C) goto done;
    state = BASE[0x70];
    if (state < 2) goto done;
    if (state < 5) goto group;
    if (state == 11) goto solo;
    goto done;
group:
    {
        u8 *initial = RELOAD;
        b = initial;
        s32 count = initial[0x6E];
        if (count <= 0) goto done;
    }
    i = 0;
    do {
        switch (b[0x6F]) {
            case 1: RECORD(0x2980,0xB4,0x364,0x2A00); func_80059360(dst,name); break;
            case 3: RECORD(0x2984,0x160,0x38F,0x2A10); func_80059360(dst,name); break;
            default: goto next;
        }
    next:
        {
            u8 *cur;
            i++;
            cur = RELOAD;
            b = cur;
            if (i >= cur[0x6E]) goto done;
        }
    } while (1);
    goto done;
solo: {
    u8 *b;
    switch (RELOAD[0x6F]) {
        case 1: SOLO(0x2980,0x20C,0x3BA,0x2A20); func_80059360(dst,name); break;
        case 3: SOLO(0x2984,0x2B8,0x3E5,0x2A30); func_80059360(dst,name); break;
        default: goto done;
    }
}
done:
    func_80059094();
}
#undef SOLO
#undef RECORD
#undef BASE
#undef RELOAD
#undef WORD
