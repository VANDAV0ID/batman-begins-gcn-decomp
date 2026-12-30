// @match AddHead__7EXDListP11EXDListItem
// 0x8023C824, 52 bytes: EXDList::AddHead(EXDListItem *)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct EXDList {
    void AddHead(EXDListItem *);
    EXDListItem *m_0;
    EXDListItem *m_4;
};
struct EXDListItem {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v1 {
    EXDListItem *m_0;
};
void EXDList::AddHead(EXDListItem *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    a1->m_0 = 0;
    a1->m_4 = (long)v1;
    if (v1) {
        v1->m_0 = a1;
    }
    m_0 = a1;
    if (m_4) {
        return;
    }
    m_4 = a1;
}
