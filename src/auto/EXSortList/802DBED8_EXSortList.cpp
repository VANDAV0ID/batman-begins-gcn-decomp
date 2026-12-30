// @match __10EXSortListl
// 0x802DBED8, 156 bytes: EXSortList::EXSortList(long)
struct EXSortList;
struct S_v3;
struct S_v5;
struct EXSortList {
    EXSortList(long);
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v5 {
    unsigned long m_0;
};
long _EXAlloc(unsigned int, unsigned long);
extern "C" void *memset(void *, int, unsigned int);
EXSortList::EXSortList(long a1) {
    long v1;
    unsigned long v2;
    S_v3 *v3;
    long v4;
    S_v5 *v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    m_4 = a1;
    v1 = _EXAlloc(a1 + 2 << 4, 0);
    v2 = m_4;
    m_0 = v1;
    memset((void *)v1, 0, (v2 << 4) + 32);
    v3 = (S_v3 *)m_0;
    v4 = a1 << 4;
    v3->m_4 = a1;
    v5 = (S_v5 *)m_0;
    v5->m_0 = -1;
    v6 = m_0;
    *(unsigned long *)(v4 + v6 + 20) = a1;
    v7 = m_0;
    *(unsigned long *)(v4 + v7 + 16) = -1;
    v8 = m_0;
    m_0 = v8 + 16;
}
