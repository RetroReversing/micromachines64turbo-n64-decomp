/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80037FE4();
s32 func_8003B0B0();
s32 func_8003B9DC();
s32 updateRaceObjectMotion();
s32 func_8003BFA0();
s32 func_8003C9B4();
s32 func_8003C9E8();
s32 func_8003DA10();
s32 func_8003E29C();
s32 func_8003EF78();
s32 func_80040D04();
s32 func_8004100C();
s32 func_80048D94();
s32 func_80054228();
s32 func_80054B5C();
s32 func_80054F68();
s32 func_80055130();
s32 func_800553BC();
s32 func_800555F4();
s32 func_80055848();
s32 func_80055E80();
s32 func_80068F50();
s32 func_8006EB18();
extern u8 D_80093268;
extern s32 D_80093274;
extern s32 D_800BD9E0[];
extern char D_802081A8[];
extern char D_802081AC[];
extern char D_802081B0[];
extern char D_802081E4[];
extern char D_802081E6[];
extern char D_802081E8[];
extern char D_802081EC[];
extern char D_802081F0[];
extern char D_802081F4[];
extern char D_802081F8[];
extern char D_802081FC[];
extern char D_8020824A[];

extern u32 D_801E5280[][8];

/* Update active race objects, snapshot their state, and refresh pairwise object data. */ void updateRaceObjects(void) {
    volatile u64 scratch[3];
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 otherObjectIndex;
    s32 objectIndex;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 temp_v0_2;
    void *objectAux;
    void *object;

    objectIndex = 0;
    temp_v0 = D_80093274;
    if (temp_v0 > 0) {
        for (;;)
        {
        {
            object = (((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10) + D_802081A8;
            temp_v0_2 = (*(u16 *)((s8 *)object + 0x160));
            if (temp_v0_2 == 0) {
                if ((*(u8 *)((s8 *)object + 0x12C)) == 0) {
                func_8003B0B0(object);
                func_8003B9DC(object);
                updateRaceObjectMotion(object);
                func_8003BFA0(object, object + 0xF4);
                func_8003EF78(object);
                func_8006EB18(object);
            }
            } else {
                switch (temp_v0_2) {
                case 1:
                    func_80054F68(object);
                    break;
                case 2:
                    func_80054228(object);
                    break;
                case 3:
                    func_80055848(object);
                    objectAux = object + 0xF4;
                    func_8003DA10(object + 0xD4, objectAux);
                    func_8003BFA0(object, objectAux);
                    func_8006EB18(object);
                    break;
                case 5:
                    func_80054B5C(object);
                    break;
                case 6:
                    func_80055130(object);
                    break;
                case 7:
                    func_800553BC(object);
                    break;
                case 8:
                    func_800555F4(object);
                    break;
                case 9:
                    func_80055E80(object);
                    func_8006EB18(object);
                    break;
                }
                func_8003C9B4(object);
                func_8003C9E8(object);
            }
            func_80040D04(object);
            func_8004100C(object);
            objectIndex += 1;
        }
        if (objectIndex < D_80093274)
        {
            continue;
        }
        break;
        }
    }
    
    for (objectIndex = 0; objectIndex < D_80093274; objectIndex += 1) {

            temp_v0_3 = ((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10;
            *(u16 *)(D_802081EC + temp_v0_3) = *(u16 *)(D_802081E4 + temp_v0_3);
            *(u16 *)(D_802081EC + 2 + temp_v0_3) = *(u16 *)(D_802081E6 + temp_v0_3);
            *(u16 *)(D_802081F0 + temp_v0_3) = *(u16 *)(D_802081E8 + temp_v0_3);
            *(s32 *)(D_802081F4 + temp_v0_3) = *(s32 *)(D_802081A8 + temp_v0_3);
            *(s32 *)(D_802081F8 + temp_v0_3) = *(s32 *)(D_802081AC + temp_v0_3);
            *(s32 *)(D_802081FC + temp_v0_3) = *(s32 *)(D_802081B0 + temp_v0_3);
            *(D_8020824A + temp_v0_3) = 0;
}
    objectIndex = 0;
    temp_v0_4 = D_80093274;
    if (temp_v0_4 > 0) {
        do {
            func_80068F50((((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10) + D_802081A8);
            if (D_80093268 == 0) {
                otherObjectIndex = objectIndex;
                if (objectIndex < D_80093274) {
                    do {
                        if (objectIndex != otherObjectIndex) {
                            D_801E5280[objectIndex][otherObjectIndex] = func_8003E29C((objectIndex * 0x270) + D_802081A8, (otherObjectIndex * 0x270) + D_802081A8);
                        }
                        otherObjectIndex += 1;
                    } while (otherObjectIndex < D_80093274);
                }
            }
            objectIndex += 1;
        } while (objectIndex < D_80093274);
    }
    objectIndex = 0;
    if (D_80093274 > 0) {
        do {
            temp_v0_5 = ((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10;
            *(u16 *)(D_802081E4 + temp_v0_5) = *(u16 *)(D_802081EC + temp_v0_5);
            *(u16 *)(D_802081E6 + temp_v0_5) = *(u16 *)(D_802081EC + 2 + temp_v0_5);
            *(u16 *)(D_802081E8 + temp_v0_5) = *(u16 *)(D_802081F0 + temp_v0_5);
            *(s32 *)(D_802081A8 + temp_v0_5) = *(s32 *)(D_802081F4 + temp_v0_5);
            *(s32 *)(D_802081AC + temp_v0_5) = *(s32 *)(D_802081F8 + temp_v0_5);
            *(s32 *)(D_802081B0 + temp_v0_5) = *(s32 *)(D_802081FC + temp_v0_5);
            object = temp_v0_5 + D_802081A8;
            (*(u16 *)((s8 *)object + 0xC0)) += 1;
            if ((*(u8 *)((s8 *)object + 0xA2)) != 0) {
                (*(s32 *)((s8 *)object + 0xD4)) = (s32) ((s32) (*(s32 *)((s8 *)object + 0)) >> 8);
                (*(s32 *)((s8 *)object + 0xD8)) = (s32) ((s32) (*(s32 *)((s8 *)object + 4)) >> 8);
                (*(s32 *)((s8 *)object + 0xDC)) = (s32) ((s32) (*(s32 *)((s8 *)object + 8)) >> 8);
                func_8003DA10(object + 0xD4, object + 0xF4);
                if ((*(u16 *)((s8 *)object + 0x11A)) == 1) {
                    func_80048D94(object);
                }
                if (D_80093268 == 0) {
                    if ((*(s16 *)((s8 *)object + 0x120)) != 0) {
                        objectIndex += 1;
                    } else {
                        goto block_43;
                    }
                } else {
                    if ((*(s16 *)((s8 *)object + 0x216)) == 0) {
block_43:
                        if ((s16) (*(u16 *)((s8 *)object + 0xC0)) >= 0xB) {
                            func_80037FE4(2, 0, 1, D_800BD9E0[*(s16 *)((s8 *)object + 0x216)], 0xB);
                            (*(u16 *)((s8 *)object + 0xC0)) = 0U;
                        }
                    }
                    goto block_45;
                }
            } else {
block_45:
                objectIndex += 1;
            }
            
        } while (objectIndex < D_80093274);
    }
}
