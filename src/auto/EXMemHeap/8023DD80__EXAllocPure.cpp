// @match _EXAllocPure__9EXMemHeapUiUl
// 0x8023DD80, 56 bytes: EXMemHeap::_EXAllocPure(unsigned int, unsigned long)
struct EXMemHeap;
struct S_l8;
struct EXMemHeap {
    void _EXAllocPure(unsigned int, unsigned long);
    static unsigned char m_HeapFailOk;
    void _sysAlloc(unsigned int, unsigned long);
};
struct S_l8 {
    unsigned char m_0;
    char pad_1[0x7];
};
void EXMemHeap::_EXAllocPure(unsigned int a1, unsigned long a2) {
    S_l8 l8;
    unsigned char v1;
    v1 = EXMemHeap::m_HeapFailOk;
    EXMemHeap::m_HeapFailOk = 1;
    l8.m_0 = v1;
    _sysAlloc(a1, a2);
    EXMemHeap::m_HeapFailOk = l8.m_0;
}
