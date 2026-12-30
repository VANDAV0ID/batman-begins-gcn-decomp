// @match FlushCacheMem__9EXMemHeap
// 0x8023F2EC, 76 bytes: EXMemHeap::FlushCacheMem(void)
struct EXMemCacheArray;
struct EXMemHeap;
struct EXMemCacheArray {
    void RemoveAll(EXMemHeap *);
};
struct EXMemHeap {
    void FlushCacheMem(void);
};
void EXMemHeap::FlushCacheMem(void) {
    long v1;
    EXMemCacheArray *v2;
    v1 = 0;
    v2 = (EXMemCacheArray *)((char *)this + 52);
    do {
        v2->RemoveAll(this);
        v1 = v1 + 1;
        v2 = (EXMemCacheArray *)((char *)v2 + 16);
    } while ((unsigned long)v1 <= 2);
}
