extern s32 func_800750F0(u64, u64);
extern s64 doubleToFixed64(f64);
extern f64 func_80075320(u64);
extern u64 osGetTime(void);
extern f64 D_80027180;
extern s32 gTimeBase;
extern s32 D_800BD384;
extern u8 gTimeFlag;

typedef union { u64 q; struct { u32 hi, lo; } w; } U64;
typedef union { s64 q; struct { s32 hi, lo; } w; } SplitTime;

void func_80066D30(void) {
    U64 t;
    SplitTime value;
    f64 seconds, scaled;
    if (gTimeFlag == 0) {
        t.q = osGetTime();
        if (func_800750F0(t.q, 0) > 0) {
            seconds = func_80075320(t.q);
        } else {
            seconds = 2.0 * func_80075320((t.q & 1) | (t.q >> 1));
        }
        scaled = seconds * D_80027180;
        value.q = doubleToFixed64(scaled);
        gTimeBase = value.w.hi;
        D_800BD384 = value.w.lo;
        gTimeFlag = 1;
    }
}
