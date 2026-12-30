// @match Add__11EXDListItemP11EXDListItem
// 0x8023C74C, 32 bytes: EXDListItem::Add(EXDListItem *)
struct EXDListItem;
struct S_v1;
struct EXDListItem {
    void Add(EXDListItem *);
    EXDListItem *m_0;
    EXDListItem *m_4;
};
struct S_v1 {
    EXDListItem *m_0;
};
void EXDListItem::Add(EXDListItem *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_4;
    a1->m_0 = this;
    a1->m_4 = (EXDListItem *)v1;
    if (v1) {
        v1->m_0 = a1;
    }
    m_4 = a1;
}
