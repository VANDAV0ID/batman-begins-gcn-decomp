// @match Remove__7EXDListP11EXDListItem
// 0x8023C8E8, 80 bytes: EXDList::Remove(EXDListItem *)
struct EXDList;
struct EXDListItem;
struct EXDList {
    void Remove(EXDListItem *);
    unsigned long m_0;
    unsigned long m_4;
};
struct EXDListItem {
    void Remove(void);
    unsigned long m_0;
    unsigned long m_4;
};
void EXDList::Remove(EXDListItem *a1) {
    if ((long)a1 == (long)m_0) {
        m_0 = a1->m_4;
    }
    if ((long)a1 == (long)m_4) {
        m_4 = a1->m_0;
    }
    a1->Remove();
}
