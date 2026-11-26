/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8004C970(void); /* extern */
extern s32 D_20575F0;
extern s32 D_2057B70;
extern s32 D_2057B90;
extern s32 D_2058F90;
extern s32 D_207B348;
extern s32 D_2083348;
extern s32 D_2083370;
extern s32 D_2086F70;
extern s32 D_80095940;
extern s32 D_80095980;
extern s32 D_800959A8;
extern s32 D_800959F8;
extern s32 D_80095A50;
extern s32 D_80095A5C;
extern s32 D_80095ABC;
extern s32 D_80095B1C;
extern s32 D_80095B7C;
extern s32 D_80095BDC;
extern s32 D_800B8330;
extern s8 D_800B8331;
extern s8 D_800B8332;
extern s8 D_800B8333;
extern s8 D_800B8334;
extern s32 D_800B8338;
extern s32 *D_800B833C;
extern s32 *D_800B8340;
extern s32 *D_800B8344;
extern s32 *D_800B8348;
extern s8 D_800B834C;
extern s8 D_800B8351;
extern s8 D_800B8352;
extern s8 D_800B8353;
extern s8 D_800B8354;
extern s32 D_800B8358;
extern s32 *D_800B835C;
extern s32 *D_800B8360;
extern s32 *D_800B8364;
extern s32 D_800B8368;
extern s8 D_800B836C;
extern s8 D_800B8371;
extern s8 D_800B8372;
extern s8 D_800B8373;
extern s8 D_800B8374;
extern s32 D_800B8378;
extern s32 *D_800B837C;
extern s32 *D_800B8380;
extern s32 *D_800B8384;
extern s32 *D_800B8388;
extern s8 D_800B838C;
extern s8 D_800B8391;
extern s8 D_800B8392;
extern s8 D_800B8393;
extern s8 D_800B8394;
extern s32 D_800B8398;
extern s32 *D_800B839C;
extern s32 *D_800B83A0;
extern s32 *D_800B83A4;
extern s32 D_800B83A8;
extern s8 D_800B83AC;
extern s8 D_800B83B1;
extern s8 D_800B83B2;
extern s8 D_800B83B3;
extern s8 D_800B83B4;
extern s32 D_800B83B8;
extern s32 *D_800B83BC;
extern s32 *D_800B83C0;
extern s32 *D_800B83C4;
extern s32 *D_800B83C8;
extern s8 D_800B83CC;

void func_8004CA7C(void) {
int __repair_constant = 0xC;

    void *temp_v1;
    void *temp_v1_2;

    (*(s8 *)((s8 *)&D_800B8330 + 0)) = 0x20;
    D_800B8331 = 0x20;
    D_800B8332 = 0;
    D_800B8334 = 1;
    D_800B8338 = 0;
    D_800B833C = &D_207B348;
    D_800B8340 = &D_80095940;
    D_800B8344 = &D_80095A5C;
    D_800B8333 = __repair_constant;
    D_800B8348 = &D_2083348;
    D_800B834C = 0x14;
    temp_v1 = &D_800B8330 + 0x20;
    (*(s8 *)((s8 *)&D_800B8330 + 0x20)) = 0x10;
    D_800B8351 = 0x18;
    D_800B8352 = 2;
    D_800B8354 = 2;
    D_800B8358 = 0;
    D_800B835C = &D_2083370;
    D_800B8360 = &D_800959A8;
    D_800B8364 = &D_80095ABC;
    D_800B8353 = 8;
    D_800B8368 = 0;
    D_800B836C = 0xF;
    temp_v1_2 = temp_v1 + 0x20;
    (*(s8 *)((s8 *)temp_v1 + 0x20)) = 0x10;
    D_800B8371 = 0x10;
    D_800B8372 = 0;
    D_800B8374 = 1;
    do {
        D_800B8378 = 0;
        D_800B837C = &D_2057B90;
        D_800B8380 = &D_80095980;
        D_800B8384 = &D_80095B1C;
        D_800B8373 = 9;
        D_800B8388 = &D_2058F90;
        D_800B838C = 0xE;
        (*(s8 *)((s8 *)temp_v1_2 + 0x20)) = 0x10;
        D_800B8391 = 0x10;
        D_800B8392 = 1;
        D_800B8394 = 2;
        D_800B8398 = 0;
        D_800B839C = &D_2086F70;
        D_800B83A0 = &D_800959F8;
        D_800B83A4 = &D_80095B7C;
        D_800B8393 = 4;
        D_800B83A8 = 0;
        D_800B83AC = 6;
        (*(s8 *)((s8 *)(temp_v1_2 + 0x20) + 0x20)) = 0x10;
        D_800B83B1 = 0x10;
        D_800B83B2 = 0;
        D_800B83B4 = 1;
        D_800B83B8 = 0;
        D_800B83BC = &D_20575F0;
        D_800B83C0 = &D_80095A50;
        D_800B83C4 = &D_80095BDC;
        D_800B83B3 = 0;
        D_800B83C8 = NULL;
        D_800B83CC = __repair_constant;
        D_800B83C8 = &D_2057B70;
        func_8004C970();
    } while (0);
}
