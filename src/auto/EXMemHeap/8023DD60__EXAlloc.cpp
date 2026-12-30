// @match _EXAlloc__9EXMemHeapUiUl
// 0x8023DD60, 32 bytes: EXMemHeap::_EXAlloc(unsigned int, unsigned long)
struct EXMemHeap;
struct EXMemHeap {
    void _EXAlloc(unsigned int, unsigned long);
    void _sysAlloc(unsigned int, unsigned long);
};
void EXMemHeap::_EXAlloc(unsigned int a1, unsigned long a2) {
    _sysAlloc(a1, a2);
}
