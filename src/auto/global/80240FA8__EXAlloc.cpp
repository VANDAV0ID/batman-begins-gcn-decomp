// @match _EXAlloc__FUiUl
// 0x80240FA8, 76 bytes: _EXAlloc(unsigned int, unsigned long)
struct EXMemHeap;
struct EXMemHeap {
    void _sysAlloc(unsigned int, unsigned long);
};
extern "C" void _initalize_heap_memory(void);
extern "C" EXMemHeap *_SystemHeap;
void _EXAlloc(unsigned int a1, unsigned long a2) {
    if (_SystemHeap == 0) {
        _initalize_heap_memory();
    }
    _SystemHeap->_sysAlloc(a1, a2);
}
