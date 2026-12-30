// @match RemoveAll__15EXMemCacheArrayP9EXMemHeap
// 0x8023F010, 188 bytes: EXMemCacheArray::RemoveAll(EXMemHeap *)
struct EXMemBlock;
struct EXMemCacheArray;
struct EXMemCacheBlock;
struct EXMemHeap;
struct S_v5;
struct S_v8;
struct S_v9;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXMemCacheBlock, EXMemCacheBlock &> {
    void Empty(signed char);
};
struct EXMemCacheArray {
    void RemoveAll(EXMemHeap *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXMemHeap {
    void _sysFree(EXMemBlock *);
};
struct S_v5 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v8 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v9 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
extern "C" EXMemHeap *_SystemHeap;
void EXMemCacheArray::RemoveAll(EXMemHeap *a1) {
    long v1;
    unsigned long v2;
    long v3;
    long v4;
    S_v5 *v5;
    long v6;
    long v7;
    S_v8 *v8;
    S_v9 *v9;
    v1 = m_8 + -1;
    while (v1 >= 0) {
        v2 = m_C;
        v3 = v1 << 3;
        v4 = v1 + -1;
        v5 = (S_v5 *)(v2 + v3);
        v6 = *(unsigned long *)(v2 + v3) + -1;
        if (v6 >= 0) {
            v7 = v6 << 4;
            while (v6 >= 0) {
                v8 = (S_v8 *)(v5->m_4 + v7);
                v9 = (S_v9 *)v8->m_8;
                if (v9) {
                    v9->m_4 = v8->m_C;
                    v9->m_8 &= -5;
                    a1->_sysFree((EXMemBlock *)v9);
                }
                v7 = v7 + -16;
                v6 = v6 + -1;
            }
        }
        _SystemHeap->_sysFree((EXMemBlock *)(v5->m_4 + -32));
        v1 = v4;
    }
    ((EXDataArray<EXMemCacheBlock, EXMemCacheBlock &> *)this)->Empty(1);
}
