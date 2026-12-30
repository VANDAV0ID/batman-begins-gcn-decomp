// @match AddCache__9EXMemHeapP10EXMemBlocklUsUs
// 0x8023F0F8, 152 bytes: EXMemHeap::AddCache(EXMemBlock *, long, unsigned short, unsigned short)
struct EXMemBlock;
struct EXMemCacheArray;
struct EXMemHeap;
struct S_v1;
struct EXMemBlock {
    char pad_0[0x4];
    S_v1 *m_4;
    unsigned long m_8;
};
struct EXMemCacheArray {
    long Get(void);
};
struct EXMemHeap {
    void AddCache(EXMemBlock *, long, unsigned short, unsigned short);
    void RemoveCache(EXMemBlock *) const;
};
struct S_v1 {
    short m_0;
    short m_2;
    char pad_4[0x1];
    signed char m_5;
    char pad_6[0x2];
    EXMemBlock *m_8;
    unsigned long m_C;
};
void EXMemHeap::AddCache(EXMemBlock *a1, long a2, unsigned short a3, unsigned short a4) {
    S_v1 *v1;
    if ((a1->m_8 & 4)) {
        v1 = a1->m_4;
        if (v1->m_5 == a2) {
            goto L4;
        }
        RemoveCache(a1);
    }
    v1 = (S_v1 *)((EXMemCacheArray *)((char *)this + ((a2 << 4) + 52)))->Get();
    v1->m_5 = a2;
    v1->m_C = (long)a1->m_4;
    a1->m_8 |= 4;
    a1->m_4 = v1;
L4:;
    v1->m_8 = a1;
    v1->m_0 = a3;
    v1->m_2 = a4;
}
