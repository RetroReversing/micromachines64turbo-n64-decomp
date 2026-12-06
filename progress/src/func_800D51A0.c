#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 isNeighbourTrackCellOpenAt(void *, s32, s32);

void func_800D51A0(void *arg0, void *arg1) {
    s32 s0, s1, a0, v, s5;
    u8 s3;
    u32 t;

    if (M2C_FIELD(arg1, void **, 0x14) == NULL) {
        s3 = 1;
        a0 = 1;
    } else {
        do { do { t = M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u16 *, 0xC); } while (0); } while (0);
        t += 0x200;
        s0 = t & 0xC00;
        s5 = s0;
        if (M2C_FIELD(arg0, s16 *, 0x30) > 0) {
            s1 = fixedCos12(s0 + 0x800) >> 12;
            v = -fixedSin12(s0);
        
        s3 = isNeighbourTrackCellOpenAt(arg1, s1, v >> 12);} else {
            s0 = s5;
            s1 = fixedCos12(s0) >> 12;
            v = fixedSin12(s0);
        
        s3 = isNeighbourTrackCellOpenAt(arg1, s1, v >> 12);}
        s0 = s5;
        if (M2C_FIELD(arg0, s16 *, 0x32) > 0) {
            s1 = fixedSin12(s0) >> 12;
            v = fixedCos12(s0 + 0x800);
            a0 = isNeighbourTrackCellOpenAt(arg1, s1, v >> 12);
        } else {
            s1 = s5;
            v = fixedSin12(s1);
            s0 = (-v) >> 12;
            v = fixedCos12(s1);
            a0 = isNeighbourTrackCellOpenAt(arg1, s0, v >> 12);
        }
    }
    if (((s3 & 0xFF) != 0) & ((a0 & 0xFF) == 0)) {
        M2C_FIELD(arg0, u16 *, 0x32) = -M2C_FIELD(arg0, u16 *, 0x32);
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x24);
    } else if (((a0 & 0xFF) != 0) & ((s3 & 0xFF) == 0)) {
        M2C_FIELD(arg0, u16 *, 0x30) = -M2C_FIELD(arg0, u16 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x20);
    } else {
        M2C_FIELD(arg0, u16 *, 0x30) = -M2C_FIELD(arg0, u16 *, 0x30);
        M2C_FIELD(arg0, u16 *, 0x32) = -M2C_FIELD(arg0, u16 *, 0x32);
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x24);
    }
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0) >> 8;
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 4) >> 8;
}
