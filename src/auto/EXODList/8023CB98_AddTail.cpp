// @match AddTail__8EXODListP12EXODListItemPv
// 0x8023CB98, 68 bytes: EXODList::AddTail(EXODListItem *, void *)
struct EXODList;
struct EXODListItem;
struct S_v1;
struct EXODList {
    void AddTail(EXODListItem *, void *);
    EXODListItem *m_0;
    EXODListItem *m_4;
};
struct EXODListItem {
    unsigned long m_0;
    unsigned long m_4;
    void *m_8;
};
struct S_v1 {
    char pad_0[0x4];
    EXODListItem *m_4;
};
void EXODList::AddTail(EXODListItem *a1, void *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_4;
    a1->m_4 = 0;
    a1->m_0 = (long)v1;
    if (a2 == 0) {
        a2 = (void *)a1;
    }
    a1->m_8 = a2;
    if (v1) {
        v1->m_4 = a1;
    }
    m_4 = a1;
    if (m_0) {
        return;
    }
    m_0 = a1;
}
