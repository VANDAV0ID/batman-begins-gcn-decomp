// @match _EXCacheDel__9EXMemHeapUiUsUsPPvUl
// 0x8023DE3C, 32 bytes: EXMemHeap::_EXCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long)
struct EXMemHeap;
struct EXMemHeap {
    void _EXCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
    void _sysCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
};
void EXMemHeap::_EXCacheDel(unsigned int a1, unsigned short a2, unsigned short a3, void **a4, unsigned long a5) {
    _sysCacheDel(a1, a2, a3, a4, a5);
}
