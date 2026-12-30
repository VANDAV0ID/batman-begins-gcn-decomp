// @match GetNext__10EXSortListl
// 0x802DC0CC, 40 bytes: EXSortList::GetNext(long)
struct EXSortList;
struct S_v1;
struct EXSortList {
    S_v1 *GetNext(long);
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
S_v1 *EXSortList::GetNext(long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((*(unsigned long *)(a1 + 4) << 4) + m_0);
    if (v1->m_8) {
        return v1;
    }
    return 0;
}
