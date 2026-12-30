// @match Remove__8EXODListP12EXODListItem
// 0x8023CBDC, 80 bytes: EXODList::Remove(EXODListItem *)
struct EXODList;
struct EXODListItem;
struct EXODList {
    void Remove(EXODListItem *);
    unsigned long m_0;
    unsigned long m_4;
};
struct EXODListItem {
    void Remove(void);
    unsigned long m_0;
    unsigned long m_4;
};
void EXODList::Remove(EXODListItem *a1) {
    if ((long)a1 == (long)m_0) {
        m_0 = a1->m_4;
    }
    if ((long)a1 == (long)m_4) {
        m_4 = a1->m_0;
    }
    a1->Remove();
}
