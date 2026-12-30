// @match _sysCacheDel__9EXMemHeapUiUsUsPPvUl
// 0x8023DDB8, 132 bytes: EXMemHeap::_sysCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long)
struct EXMemBlock;
struct EXMemHeap;
struct S_v2;
struct EXMemHeap {
    char *_sysCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
    long AllocBlock(unsigned int, unsigned long);
    void AddCache(EXMemBlock *, long, unsigned short, unsigned short);
};
struct S_v2 {
    void **m_0;
    unsigned long m_4;
    unsigned long m_8;
};
char *EXMemHeap::_sysCacheDel(unsigned int a1, unsigned short a2, unsigned short a3, void **a4, unsigned long a5) {
    char *v1;
    S_v2 *v2;
    v1 = 0;
    v2 = (S_v2 *)AllocBlock(a1, a5);
    if (v2) {
        v2->m_4 = (long)v1;
        v2->m_0 = a4;
        v2->m_8 &= -16;
        v1 = (char *)v2 + 32;
        if (a4) {
            *(unsigned long *)(char *)a4 = (long)v1;
        }
        AddCache((EXMemBlock *)v2, 2, a2, a3);
    }
    return v1;
}
