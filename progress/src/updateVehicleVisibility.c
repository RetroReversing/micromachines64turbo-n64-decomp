/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80049884(s32 *, s16, void *);      /* extern */
s32 func_80049A2C(void *);                      /* extern */
s32 func_8004A74C(s32 *, void *);               /* extern */
s32 func_8004A964(s32 *, s32 *, void *); /* extern */
s32 func_8004AA6C(void *);                      /* extern */
s32 loadTransformMatrix();              /* extern */
s32 setTransformOrigin(s32 *);                   /* extern */
s32 transformPointByMatrix(s16 *, s32 *);            /* extern */
s32 func_8004B0A0(s32 *, s32, s32 *);   /* extern */
s32 func_8004BF20(s16, s16, s32, s32);      /* extern */
s32 func_8004C0B8(void *, void *, void *, void *, s32 *); /* extern */
s32 func_800E2C38(void *, s32 *, s32);      /* extern */
extern s32 D_80093278;
extern s32 viewCamera;
extern u8 D_800AD1D6;
extern s32 D_800B31C0;
extern s32 D_800B31D4;
extern s32 D_800B31E0;
extern s32 D_800B3200;
extern s32 D_800B3280;
extern s32 D_800B3284;
extern s32 D_800B3288;
extern s32 D_800B3324;
extern void *D_800B3328;
extern void *D_800B332C;
extern u8 D_800B37D0;
extern s32 D_800B37D4;
extern s32 D_800B37D8;
extern s32 D_80125000;
extern s32 D_8013289C;

/* Test nearby objects against the vehicle's projected bounds and update visibility state. */ s32 updateVehicleVisibility(s32 *vehicleTransform, void *vehicle) {
    s16 screenPoints[6];
    s32 intersectionCount;
    s32 pointOffset;
    s32 pointIndex;
    s32 hasVisibleVehicle;
    void **pointPointer;
    void *object;

    if (D_80093278 == 0x36)
    {
        (*(u16 *)((s8 *)&D_800B37D8 + 0)) = (u16) (((*(s16 *)((s8 *)&D_80125000 + 0)) * 0xB) / 10);
        (*(u16 *)((s8 *)&D_800B37D8 + 2)) = (u16) (((*(s16 *)((s8 *)&D_80125000 + 2)) * 0xB) / 10);
    }
    else
    {
        (*(u16 *)((s8 *)&D_800B37D8 + 0)) = (u16) (*(s16 *)((s8 *)&D_80125000 + 0));
        (*(u16 *)((s8 *)&D_800B37D8 + 2)) = (u16) (*(s16 *)((s8 *)&D_80125000 + 2));
    }
    func_8004B0A0(vehicleTransform, vehicle + 0x58, &D_800B31C0);
    screenPoints[0] = (*(u16 *)((s8 *)vehicleTransform + 0x16)) + (*(u16 *)((s8 *)vehicle + 0));
    screenPoints[1] = (*(u16 *)((s8 *)vehicleTransform + 0x1A)) + (*(u16 *)((s8 *)vehicle + 2));
    screenPoints[2] = (*(u16 *)((s8 *)vehicleTransform + 0x1E)) + (*(u16 *)((s8 *)vehicle + 4));
    setTransformOrigin(&viewCamera);
    loadTransformMatrix(vehicleTransform);
    transformPointByMatrix(screenPoints, &D_800B31D4);
    if ((func_8004A74C(&D_800B31C0, vehicle) & 0xFF) != 0)
    {
        return 0;
    }
    {
        D_800B37D4 = 0;
        object = D_800B3328;
        if (object != NULL)
        {
            do
            {
                if (((*(s16 *)((s8 *)object + 8)) >= 0x14) && ((*(s16 *)((s8 *)object + 0xA)) >= 0x14))
                {
                    D_800B3324 += 1;
                    func_8004A964(&D_800B31C0, &D_800B31E0, object);
                    func_8004BF20((*(s16 *)((s8 *)object + 8)), (*(s16 *)((s8 *)object + 0xA)), 0x100, D_8013289C);
                    loadTransformMatrix(&D_800B31E0);
                    setTransformOrigin(&D_800B31E0);
                    do { intersectionCount = func_8004C0B8(vehicle + 0x18, vehicle + 0x20, vehicle + 0x28, vehicle + 0x30, &D_800B3200); } while (0);
                    if (intersectionCount >= 2)
                    {
                        pointIndex = 0;
                        if (intersectionCount > 0)
                        {
                            loop_1: {
                                pointOffset = pointIndex * 0x10;
                                pointPointer = (pointIndex * 4) + (u8 *)&D_800B3200;
                                *((s32 *)((s8 *)&D_800B3280 + pointOffset)) = (s32) (*(s16 *)((s8 *)(*pointPointer) + 0));
                                *((s32 *)((s8 *)&D_800B3284 + pointOffset)) = (s32) (*(s16 *)((s8 *)(*pointPointer) + 2));
                                *((s32 *)((s8 *)&D_800B3288 + pointOffset)) = (s32) (*(s16 *)((s8 *)(*pointPointer) + 4));
                                pointIndex += 1;
                            } if (pointIndex < intersectionCount) { goto loop_1; }
                        }
                        loadTransformMatrix(&D_800B31C0, pointIndex);
                        setTransformOrigin(&D_800B31C0);
                        do { do { func_800E2C38(vehicle, &D_800B3280, intersectionCount); } while (0); } while (0);
                    }
                    if ((D_800B37D0 != 0) && (D_800AD1D6 != 0))
                    {
                        func_80049884(&D_800B3200, ((s16) intersectionCount), object);
                    }
                    D_800B37D4 += 1;
                }
                object = (*(s32 **)((s8 *)object + 0x6C));
            } while (object != NULL);
        }
        if ((D_800B37D0 != 0) && (D_800AD1D6 != 0))
        {
            if ((D_800B3328 != NULL) && (D_800B332C != NULL) && ((*(s32 *)((s8 *)D_800B3328 + 8)) == (*(s32 *)((s8 *)D_800B332C + 8))))
            {
                D_800B37D0 = 1;
            }
            else if ((*(u8 *)((s8 *)vehicle + 0xB0)) != 0)
            {
                D_800B37D0 = 0;
            }
            if (D_800B37D0 != 0)
            {
                func_80049A2C(D_800B332C);
                D_800B332C = NULL;
                func_8004AA6C(D_800B3328);
            }
            else
            {
                func_80049A2C(D_800B3328);
                D_800B3328 = D_800B332C;
                D_800B332C = NULL;
            }
        }
        hasVisibleVehicle = D_800B3328 == NULL;
    }
    return hasVisibleVehicle;
}
