// @match Insert__7EXDListP11EXDListItemT1
// 0x8023C88C, 92 bytes: EXDList::Insert(EXDListItem *, EXDListItem *)
struct EXDList;
struct EXDListItem;
struct S_v2;
struct EXDList {
    void Insert(EXDListItem *, EXDListItem *);
    void AddHead(EXDListItem *);
    EXDListItem *m_0;
};
struct EXDListItem {
    EXDListItem *m_0;
    EXDListItem *m_4;
};
struct S_v2 {
    char pad_0[0x4];
    EXDListItem *m_4;
};
void EXDList::Insert(EXDListItem *a1, EXDListItem *a2) {
    unsigned long v1;
    S_v2 *v2;
    v1 = (long)m_0;
    if (v1 == 0) {
        AddHead(a2);
        return;
    }
    v2 = (S_v2 *)a1->m_0;
    a2->m_4 = a1;
    a2->m_0 = (EXDListItem *)v2;
    if ((long)a1 == (long)v1) {
        m_0 = a2;
    } else {
        v2->m_4 = a2;
    }
    a1->m_0 = a2;
}
