// @match AddHead__8EXLDListP12EXLDListItem
// 0x8023CA88, 56 bytes: EXLDList::AddHead(EXLDListItem *)
struct EXLDList;
struct EXLDListItem;
struct S_v1;
struct EXLDList {
    void AddHead(EXLDListItem *);
    EXLDListItem *m_0;
    EXLDListItem *m_4;
};
struct EXLDListItem {
    unsigned long m_0;
    unsigned long m_4;
    EXLDList *m_8;
};
struct S_v1 {
    EXLDListItem *m_0;
};
void EXLDList::AddHead(EXLDListItem *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    a1->m_0 = 0;
    a1->m_4 = (long)v1;
    a1->m_8 = this;
    if (v1) {
        v1->m_0 = a1;
    }
    m_0 = a1;
    if (m_4) {
        return;
    }
    m_4 = a1;
}
