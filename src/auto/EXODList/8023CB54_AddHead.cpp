// @match AddHead__8EXODListP12EXODListItemPv
// 0x8023CB54, 68 bytes: EXODList::AddHead(EXODListItem *, void *)
struct EXODList;
struct EXODListItem;
struct S_v1;
struct EXODList {
    void AddHead(EXODListItem *, void *);
    EXODListItem *m_0;
    EXODListItem *m_4;
};
struct EXODListItem {
    unsigned long m_0;
    unsigned long m_4;
    void *m_8;
};
struct S_v1 {
    EXODListItem *m_0;
};
void EXODList::AddHead(EXODListItem *a1, void *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    a1->m_0 = 0;
    a1->m_4 = (long)v1;
    if (a2 == 0) {
        a2 = (void *)a1;
    }
    a1->m_8 = a2;
    if (v1) {
        v1->m_0 = a1;
    }
    m_0 = a1;
    if (m_4) {
        return;
    }
    m_4 = a1;
}
