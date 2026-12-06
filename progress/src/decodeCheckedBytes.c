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

M2C_UNK packNibblePair(s32, s32, u8 *);              /* extern */

/* Unpacks byteCount bytes from character pairs into outBytes and checks their sum against the leading checksum byte; returns byteCount if it matches, 0 if not. */
s32 decodeCheckedBytes(void *codeChars, u16 byteCount, u8 *outBytes) {
    u8 packed;
    u8 checksum;
    s32 remaining;
    s32 srcOffset;
    s32 outIndex;
    s32 runLen;
    s32 i;
    s32 flag;
    s32 sum;
    s32 sepTemp;
    s32 result;
    void *pair;

    outIndex = 0;
    packNibblePair((M2C_FIELD(codeChars, u8 *, 0) - 0x41) & 0xFF, (M2C_FIELD(codeChars, u8 *, 1) - 0x4B) & 0xFF, &packed);
    checksum = packed;
    remaining = byteCount & 0xFFFF;
    srcOffset = 2;
    if (remaining > 0) {
        flag = remaining < 8;
        do {
            runLen = (flag ^ 1) * 8;
            if (flag != 0) {
                runLen = remaining;
            }
            remaining -= 8;
            i = 1;
            if (runLen > 0) {
                do {
                    pair = codeChars + srcOffset;
                    packNibblePair((M2C_FIELD(pair, u8 *, 0) - 0x41) & 0xFF, (M2C_FIELD(pair, u8 *, 1) - 0x4B) & 0xFF, &packed);
                    srcOffset += 2;
                    outBytes[outIndex] = packed;
                    i += 1;
                    outIndex += 1;
                } while (runLen >= i);
            }
            flag = remaining < 8;
        } while (remaining > 0);
    }
    sum = 0;
    for (i = 0; i < (byteCount & 0xFFFF); i++) {
        sepTemp = outBytes[i] + sum;
        sum = sepTemp;
    }
    i = sum & 0xFF;
    if (i != checksum) {
        result = 0;
    } else {
        result = byteCount & 0xFFFF;
    }
    return result;
}
