// @match Insert__11EXDListItemP11EXDListItem
// 0x8023C76C, 32 bytes: EXDListItem::Insert(EXDListItem *)
struct EXDListItem;
struct S_v1;
struct EXDListItem {
    void Insert(EXDListItem *);
    EXDListItem *m_0;
    EXDListItem *m_4;
};
struct S_v1 {
    char pad_0[0x4];
    EXDListItem *m_4;
};
void EXDListItem::Insert(EXDListItem *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    a1->m_4 = this;
    a1->m_0 = (EXDListItem *)v1;
    if (v1) {
        v1->m_4 = a1;
    }
    m_0 = a1;
}
