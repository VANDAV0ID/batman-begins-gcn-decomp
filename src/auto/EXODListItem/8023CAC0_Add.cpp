// @match Add__12EXODListItemP12EXODListItemPv
// 0x8023CAC0, 48 bytes: EXODListItem::Add(EXODListItem *, void *)
struct EXODListItem;
struct S_v1;
struct EXODListItem {
    void Add(EXODListItem *, void *);
    EXODListItem *m_0;
    EXODListItem *m_4;
    void *m_8;
};
struct S_v1 {
    EXODListItem *m_0;
};
void EXODListItem::Add(EXODListItem *a1, void *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_4;
    a1->m_0 = this;
    a1->m_4 = (EXODListItem *)v1;
    a1->m_8 = a2;
    if (a2 == 0) {
        a1->m_8 = (void *)a1;
    }
    if (v1) {
        v1->m_0 = a1;
    }
    m_4 = a1;
}
