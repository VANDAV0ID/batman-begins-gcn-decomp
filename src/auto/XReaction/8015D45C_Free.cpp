// @match Free__9XReaction
// 0x8015D45C, 96 bytes: XReaction::Free(void)
struct S_v2;
struct XReaction;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<unsigned long, unsigned long> {
    void Empty(signed char);
};
struct S_v2 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XReaction {
    void Free(void);
    char pad_0[0x90];
    unsigned long m_90;
};
void EXFree(void *);
void XReaction::Free(void) {
    EXDataArray<unsigned long, unsigned long> *v1;
    S_v2 *v2;
    v1 = (EXDataArray<unsigned long, unsigned long> *)m_90;
    if (v1 == 0) {
        return;
    }
    v1->Empty(1);
    v2 = (S_v2 *)m_90;
    if (v2) {
        EXFree((void *)v2->m_C);
        EXFree((void *)v2);
    }
    m_90 = 0;
}
