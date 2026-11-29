typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    void *f2C;
    void *f30;
    void *f34;
    void *f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
} AlThing;

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    void *f0C;
} AlChild;

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 f1C;
} AlArgs;

void alAuxBusNew(void *, s32, s32);
void alEnvmixerNew(void *, s32);
void alMainBusNew(void *, s32, s32);
void alResampleNew(void *, s32);
void alSaveNew(void *);
s32 alSaveParam(void *, s32, s32);
s32 func_8008D8AC(void *, s32, s32);
s32 func_8008E6F0(void *, s32, s32);
void *alHeapDBAlloc(s32, s32, s32, s32, s32);
s32 alLink(void *, void *);
s32 alLoadNew(void *, s32, s32);
s32 alLoadParam(void *, s32, s32);
s32 alResampleParam(void *, s32, void *);
s32 alEnvmixerParam(void *, s32, void *);
s32 func_80090014(void *, s32, void *, s32);

void func_8008FB8C(AlThing *arg0, AlArgs *arg1) {
    s32 sp18;
    AlChild *sp1C;
    char *sp20;
    s32 sp24;
    void *sp28;
    void *sp2C;
    void *sp30;
    void **temp_v0_2;

    sp24 = arg1->f14;
    arg0->f00 = 0;
    arg0->f3C = arg1->f04;
    arg0->f20 = 0;
    arg0->f1C = 0;
    arg0->f44 = arg1->f18;
    arg0->f48 = 0xA0;
    arg0->f24 = arg1->f10;
    sp28 = alHeapDBAlloc(0, 0, sp24, 1, 0x1C);
    alSaveNew(sp28);
    arg0->f38 = sp28;
    arg0->f34 = alHeapDBAlloc(0, 0, sp24, 1, 0x4C);
    arg0->f40 = 1;
    sp2C = alHeapDBAlloc(0, 0, sp24, arg1->f04, 4);
    alAuxBusNew(arg0->f34, (s32) sp2C, arg1->f04);
    arg0->f30 = alHeapDBAlloc(0, 0, sp24, 1, 0x20);
    sp2C = alHeapDBAlloc(0, 0, sp24, arg1->f04, 4);
    alMainBusNew(arg0->f30, (s32) sp2C, arg1->f04);
    if (arg1->f1C != 0) {
        func_80090014(arg0, 0, arg1, sp24);
    } else {
        func_8008E6F0(arg0->f30, 2, (s32) arg0->f34);
    }
    arg0->f04 = 0;
    arg0->f08 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f0C = 0;
    arg0->f10 = 0;
    sp20 = alHeapDBAlloc(0, 0, sp24, arg1->f04, 0xDC);
    for (sp18 = 0; sp18 < arg1->f04; sp18++) {
        sp1C = (AlChild *)(sp20 + (sp18 * 0xDC));
        alLink(sp1C, (char *)arg0 + 4);
        sp1C->f08 = 0;
        alLoadNew((char *)sp1C + 0x10, arg0->f24, sp24);
        alLoadParam((char *)sp1C + 0x10, 1, 0);
        alResampleNew((char *)sp1C + 0x58, sp24);
        alResampleParam((char *)sp1C + 0x58, 1, (char *)sp1C + 0x10);
        alEnvmixerNew((char *)sp1C + 0x8C, sp24);
        alEnvmixerParam((char *)sp1C + 0x8C, 1, (char *)sp1C + 0x58);
        func_8008D8AC(arg0->f34, 2, (s32) ((char *)sp1C + 0x8C));
        sp1C->f0C = (char *)sp1C + 0x8C;
    }
    alSaveParam(sp28, 1, (s32) arg0->f30);
    sp30 = alHeapDBAlloc(0, 0, sp24, arg1->f08, 0x1C);
    arg0->f2C = NULL;
    for (sp18 = 0; sp18 < arg1->f08; sp18++) {
        temp_v0_2 = (void **)((char *)sp30 + (sp18 * 0x1C));
        *temp_v0_2 = arg0->f2C;
        arg0->f2C = temp_v0_2;
    }
    arg0->f28 = sp24;
}
