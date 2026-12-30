// @match MyDCFlushRange__FPvUl
// 0x802AFC0C, 52 bytes: MyDCFlushRange(void *, unsigned long)
extern "C" void DCFlushRange(void);
extern "C" void DCFlushRangeNoSync(void);
extern "C" unsigned char GC_Block_FlushRange;
void MyDCFlushRange(void *a1, unsigned long a2) {
    if (GC_Block_FlushRange) {
        DCFlushRange();
        return;
    }
    DCFlushRangeNoSync();
}
