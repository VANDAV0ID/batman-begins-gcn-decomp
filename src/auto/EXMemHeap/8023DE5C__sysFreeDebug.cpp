// @match _sysFreeDebug__9EXMemHeapP10EXMemBlock
// 0x8023DE5C, 32 bytes: EXMemHeap::_sysFreeDebug(EXMemBlock *)
struct EXMemBlock;
struct EXMemHeap;
struct EXMemHeap {
    void _sysFreeDebug(EXMemBlock *);
    void _sysFree(EXMemBlock *);
};
void EXMemHeap::_sysFreeDebug(EXMemBlock *a1) {
    _sysFree(a1);
}
