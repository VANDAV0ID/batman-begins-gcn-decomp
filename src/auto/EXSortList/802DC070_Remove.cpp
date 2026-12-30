// @match Remove__10EXSortListl
// 0x802DC070, 56 bytes: EXSortList::Remove(long)
struct EXSortList;
struct EXSortList {
    void Remove(long);
    unsigned long m_0;
};
void EXSortList::Remove(long a1) {
    unsigned long v1;
    unsigned long v2;
    if (a1 == 0) {
        return;
    }
    v1 = *(unsigned long *)a1;
    *(unsigned long *)(a1 + 8) = 0;
    v2 = *(unsigned long *)(a1 + 4);
    *(unsigned long *)((v1 << 4) + m_0 + 4) = v2;
    *(unsigned long *)((v2 << 4) + m_0) = v1;
}
