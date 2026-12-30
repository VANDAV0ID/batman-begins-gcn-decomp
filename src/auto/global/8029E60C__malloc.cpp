// @match _malloc__FUi
// 0x8029E60C, 44 bytes: _malloc(unsigned int)
struct EXMemHeap;
struct EXMemHeap {
    void _EXAlloc(unsigned int, unsigned long);
};
extern "C" EXMemHeap *_SystemHeap;
void _malloc(unsigned int a1) {
    _SystemHeap->_EXAlloc(a1, 0);
}
