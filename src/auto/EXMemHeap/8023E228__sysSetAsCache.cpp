// @match _sysSetAsCache__9EXMemHeapPvUsUsPPv
// 0x8023E228, 108 bytes: EXMemHeap::_sysSetAsCache(void *, unsigned short, unsigned short, void **)
struct EXMemBlock;
struct EXMemHeap;
struct EXMemBlock {
    void **m_0;
};
struct EXMemHeap {
    void _sysSetAsCache(void *, unsigned short, unsigned short, void **);
    void AddCache(EXMemBlock *, long, unsigned short, unsigned short);
};
void EXMemHeap::_sysSetAsCache(void *a1, unsigned short a2, unsigned short a3, void **a4) {
    EXMemBlock *v1;
    v1 = (EXMemBlock *)((char *)a1 + -32);
    AddCache(v1, 2, a2, a3);
    if (a4) {
        *(unsigned long *)(char *)a4 = (long)a1;
    } else {
        if (*(unsigned long *)((char *)a1 + -32)) {
            *(unsigned long *)*(unsigned long *)((char *)a1 + -32) = (long)a4;
        }
    }
    v1->m_0 = a4;
}
