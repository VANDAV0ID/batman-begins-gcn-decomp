// @match _sysAlloc__9EXMemHeapUiUl
// 0x8023DD18, 72 bytes: EXMemHeap::_sysAlloc(unsigned int, unsigned long)
struct EXMemHeap;
struct S_v1;
struct EXMemHeap {
    char *_sysAlloc(unsigned int, unsigned long);
    long AllocBlock(unsigned int, unsigned long);
};
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
char *EXMemHeap::_sysAlloc(unsigned int a1, unsigned long a2) {
    S_v1 *v1;
    char *v2;
    v1 = (S_v1 *)AllocBlock(a1, a2);
    v2 = 0;
    if (v1) {
        v1->m_0 = (long)v2;
        v1->m_4 = (long)v2;
        v1->m_8 &= -16;
        v2 = (char *)v1 + 32;
    }
    return v2;
}
