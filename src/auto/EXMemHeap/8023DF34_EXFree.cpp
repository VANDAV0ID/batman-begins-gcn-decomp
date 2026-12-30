// @match EXFree__9EXMemHeapPv
// 0x8023DF34, 36 bytes: EXMemHeap::EXFree(void *)
struct EXMemBlock;
struct EXMemHeap;
struct EXMemHeap {
    void EXFree(void *);
    void _sysFreeDebug(EXMemBlock *);
};
void EXMemHeap::EXFree(void *a1) {
    _sysFreeDebug((EXMemBlock *)((char *)a1 + -32));
}
