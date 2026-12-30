// @match RemoveEntry__15EXMemCacheArrayP15EXMemCacheEntry
// 0x8023EF54, 188 bytes: EXMemCacheArray::RemoveEntry(EXMemCacheEntry *)
struct EXMemBlock;
struct EXMemCacheArray;
struct EXMemCacheBlock;
struct EXMemCacheEntry;
struct EXMemHeap;
struct S_v10;
struct S_v5;
struct S_v8;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXMemCacheBlock, EXMemCacheBlock &> {
    void SetSize(int, int);
};
struct EXMemCacheArray {
    void RemoveEntry(EXMemCacheEntry *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXMemCacheEntry {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct EXMemHeap {
    void _sysFree(EXMemBlock *);
};
struct S_v10 {
    char pad_0[0x4];
    EXMemCacheEntry *m_4;
};
struct S_v5 {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v8 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" unsigned long _SystemHeap;
void EXMemCacheArray::RemoveEntry(EXMemCacheEntry *a1) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    S_v5 *v5;
    unsigned long v6;
    long v7;
    S_v8 *v8;
    unsigned long v9;
    S_v10 *v10;
    unsigned long v11;
    unsigned long v12;
    unsigned long v13;
    unsigned long v14;
    unsigned long v15;
    EXMemHeap *v16;
    unsigned long v17;
    v1 = m_8;
    v2 = m_C;
    v3 = v1 + -1 << 3;
    v4 = *(unsigned long *)(v2 + v3);
    v5 = (S_v5 *)(v2 + v3);
    v6 = v5->m_4;
    v7 = (v4 << 4) + -16;
    v8 = (S_v8 *)(v6 + v7);
    if ((char *)a1 != (char *)v8) {
        v9 = *(unsigned long *)(v6 + v7);
        v10 = (S_v10 *)v8->m_8;
        v12 = v8->m_4;
        v11 = v8->m_C;
        a1->m_0 = v9;
        a1->m_4 = v12;
        a1->m_C = v11;
        a1->m_8 = (long)v10;
        if (v10) {
            v10->m_4 = a1;
        }
    }
    v13 = v5->m_0;
    v14 = v13 + -1;
    v5->m_0 = v14;
    if (v14) {
        return;
    }
    v15 = v5->m_4;
    v16 = (EXMemHeap *)_SystemHeap;
    v16->_sysFree((EXMemBlock *)(v15 + -32));
    v17 = m_8;
    ((EXDataArray<EXMemCacheBlock, EXMemCacheBlock &> *)this)->SetSize(v17 + -1, -1);
}
