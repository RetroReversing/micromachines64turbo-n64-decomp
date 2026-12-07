#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 (*sortCompareFn)(u32, u32);
extern s32 sortElemSize;
extern s32 sortSubarrayCutoff;
extern s32 sortMedianThreshold;

/* Recursive quicksort over the records between lowPtr and highPtr; sortCompareFn orders them and sortElemSize is the record size. */
void func_800E3640(u32 lowPtr, u32 highPtr)
{
    u32 rightPtr, leftPtr, pivotPtr, nextPtr;
    s32 span = highPtr - lowPtr;
    s32 swapBytes;
    u8 swapTmp;
    do {
        leftPtr = lowPtr + ((span / sortElemSize) >> 1) * sortElemSize;
        pivotPtr = leftPtr;
        if (span >= sortMedianThreshold) {
            do { span = lowPtr; } while (0);
            if ((*sortCompareFn)(lowPtr, leftPtr) > 0) rightPtr = lowPtr;
            else rightPtr = leftPtr;
            nextPtr = highPtr - sortElemSize;
            if ((*sortCompareFn)(rightPtr, nextPtr) > 0) {
                rightPtr = rightPtr != (u32)span ? (u32)span : leftPtr;
                if ((*sortCompareFn)(rightPtr, nextPtr) < 0) rightPtr = nextPtr;
            }
            if (rightPtr != leftPtr) {
                swapBytes = sortElemSize;
                do {
                    swapTmp = *(u8 *)leftPtr;
                    *(u8 *)leftPtr = *(u8 *)rightPtr;
                    leftPtr++;
                    *(u8 *)rightPtr = swapTmp;
                    swapBytes--;
                    rightPtr++;
                } while (swapBytes);
            }
        }
        leftPtr = lowPtr;
        rightPtr = highPtr - sortElemSize;
        for (;;) {
            while (leftPtr < pivotPtr && (*sortCompareFn)(leftPtr, pivotPtr) <= 0) leftPtr += sortElemSize;
            while (pivotPtr < rightPtr) {
                if ((*sortCompareFn)(pivotPtr, rightPtr) <= 0) {
                    do { do { do { do { do { rightPtr -= sortElemSize; } while (0); } while (0); } while (0); } while (0); } while (0);
                } else {
                    nextPtr = leftPtr + sortElemSize;
                    if (leftPtr == pivotPtr) {
                        span = rightPtr;
                        pivotPtr = rightPtr;
                        goto exchange;
                    }
                    span = rightPtr;
                    goto retreat;
                }
            }
            if (leftPtr == pivotPtr) break;
            span = pivotPtr;
            pivotPtr = leftPtr;
            nextPtr = leftPtr;
retreat:
            rightPtr -= sortElemSize;
exchange:
            swapBytes = sortElemSize;
            do {
                swapTmp = *(u8 *)leftPtr;
                *(u8 *)leftPtr = *(u8 *)span;
                leftPtr++;
                *(u8 *)span = swapTmp;
                swapBytes--;
                span++;
            } while (swapBytes);
            leftPtr = nextPtr;
        }
        rightPtr = pivotPtr;
        leftPtr = rightPtr + sortElemSize;
        span = rightPtr - lowPtr;
        pivotPtr = highPtr - leftPtr;
        if ((s32)pivotPtr >= span) {
            if (span >= sortSubarrayCutoff) func_800E3640(lowPtr, rightPtr);
            lowPtr = leftPtr;
            span = pivotPtr;
        } else {
            if ((s32)pivotPtr >= sortSubarrayCutoff) func_800E3640(leftPtr, highPtr);
            highPtr = rightPtr;
        }
    } while (span >= sortSubarrayCutoff);
    lowPtr = rightPtr;
}

