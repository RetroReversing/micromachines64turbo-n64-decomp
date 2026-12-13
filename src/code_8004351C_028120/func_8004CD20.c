#include "decompdecomp_sync_e612b2487cc6dc254902.h"
#line 1 "func.c"
extern char decimalPowersOf10[];

/* Writes an integer as decimal digits into outBuf, with an optional sign and minimum digit count, and returns the number of characters written. */ s32 func_8004CD20(u32 value, s8 *outBuf, u8 minDigits, s32 fieldWidth, u8 forceDigits, u8 showSign) {
    u8 *__base_D_80095C3C;
    s32 __index_D_80095C3C;
    u8 digit;
    u8 written;
    char *outPtr;
    u8 temp_v1;
    s8 digitIdx;
    u32 *temp_t2;
    u32 temp_a0;
    u32 quotient;
    u32 remaining;
    u32 isNegative;
    u8 digitEmitted;
    int temp;
    u32 temp2;
    int temp3;
    u32 cond_b;
    u32 tail_sign;
    u32 tail_cond;

    __base_D_80095C3C = 0;

    outPtr = outBuf;
    remaining = value;
    digitEmitted = forceDigits;
    written = 0;
    digitIdx = fieldWidth - 1;
    if ((showSign == 1) & ((u32)(minDigits & 0xFF) > 0)) {
        *(s8 *)outPtr = 0x2D;
        outPtr += 1;
        written = 1;
    }
    if ((remaining == 0) & ((u32) (written & 0xFF) < (u32) (minDigits & 0xFF))) {
        isNegative = remaining >> 0x1F;
        if (!(digitEmitted & 0xFF)) {
            *(s8 *)outPtr = 0x30;
            written += 1;
        } else {
            goto block_6;
        }
    } else {
        isNegative = remaining >> 0x1F;
block_6:
        cond_b = (u32)(minDigits & 0xFF) != 0;
        isNegative &= cond_b;
        if (isNegative) {
            *(s8 *)outPtr = 0x2D;
            outPtr += 1;
            written += 1;
            remaining = (u32) -(s32) remaining;
        }
        temp3 = ~digitIdx;
        temp2 = (u32) temp3 >> 0x1F;
        temp = (u32) (written & 0xFF) < (temp_a0 = minDigits & 0xFF);
        temp2 &= temp;
        if (temp2) {
            do {
                __index_D_80095C3C = (s32) (digitIdx << 0x18) >> 0x16;
                __base_D_80095C3C = decimalPowersOf10;
                temp_t2 = __base_D_80095C3C + __index_D_80095C3C;
                quotient = remaining / (u32) *temp_t2;
                digit = quotient & 0xFF;
                if ((((digitEmitted & 0xFF) == 1) | (digit != 0)) != 0) {
                    digitEmitted = 1;
                    *(s8 *)outPtr = quotient + 0x30;
                    outPtr += 1;
                    written += 1;
                    __index_D_80095C3C = digit * *temp_t2; remaining -= __index_D_80095C3C;
                }
                temp_v1 = digitIdx - 1;
                digitIdx = temp_v1;
                tail_sign = (u32) ~digitIdx >> 0x1F;
                tail_cond = (u32) (written & 0xFF) < (minDigits & 0xFF);
                tail_sign &= tail_cond;
            } while (tail_sign);
        }
    }
    return written & 0xFF;
}

