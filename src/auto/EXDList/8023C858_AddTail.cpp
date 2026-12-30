// @match AddTail__7EXDListP11EXDListItem
// 0x8023C858, 52 bytes: EXDList::AddTail(EXDListItem *)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct EXDList {
    void AddTail(EXDListItem *);
    EXDListItem *m_0;
    EXDListItem *m_4;
};
struct EXDListItem {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v1 {
    char pad_0[0x4];
    EXDListItem *m_4;
};
void EXDList::AddTail(EXDListItem *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_4;
    a1->m_4 = 0;
    a1->m_0 = (long)v1;
    if (v1) {
        v1->m_4 = a1;
    }
    m_4 = a1;
    if (m_0) {
        return;
    }
    m_0 = a1;
}
