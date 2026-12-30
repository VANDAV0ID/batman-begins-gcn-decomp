// @match Insert__12EXODListItemP12EXODListItemPv
// 0x8023CAF0, 48 bytes: EXODListItem::Insert(EXODListItem *, void *)
struct EXODListItem;
struct S_v1;
struct EXODListItem {
    void Insert(EXODListItem *, void *);
    EXODListItem *m_0;
    EXODListItem *m_4;
    void *m_8;
};
struct S_v1 {
    char pad_0[0x4];
    EXODListItem *m_4;
};
void EXODListItem::Insert(EXODListItem *a1, void *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    a1->m_4 = this;
    a1->m_0 = (EXODListItem *)v1;
    a1->m_8 = a2;
    if (a2 == 0) {
        a1->m_8 = (void *)a1;
    }
    if (v1) {
        v1->m_4 = a1;
    }
    m_0 = a1;
}
