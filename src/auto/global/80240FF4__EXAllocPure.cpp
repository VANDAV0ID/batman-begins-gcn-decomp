// @match _EXAllocPure__FUiUl
// 0x80240FF4, 100 bytes: _EXAllocPure(unsigned int, unsigned long)
struct EXMemHeap;
struct S_l8;
struct EXMemHeap {
    static unsigned char m_HeapFailOk;
    void _sysAlloc(unsigned int, unsigned long);
};
struct S_l8 {
    unsigned char m_0;
    char pad_1[0x7];
};
extern "C" void _initalize_heap_memory(void);
extern "C" EXMemHeap *_SystemHeap;
void _EXAllocPure(unsigned int a1, unsigned long a2) {
    S_l8 l8;
    unsigned char v1;
    if (_SystemHeap == 0) {
        _initalize_heap_memory();
    }
    v1 = EXMemHeap::m_HeapFailOk;
    EXMemHeap::m_HeapFailOk = 1;
    l8.m_0 = v1;
    _SystemHeap->_sysAlloc(a1, a2);
    EXMemHeap::m_HeapFailOk = l8.m_0;
}
