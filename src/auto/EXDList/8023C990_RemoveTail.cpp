// @match RemoveTail__7EXDList
// 0x8023C990, 92 bytes: EXDList::RemoveTail(void)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct EXDList {
    S_v1 *RemoveTail(void);
    unsigned long m_0;
    unsigned long m_4;
};
struct EXDListItem {
    void Remove(void);
};
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
};
S_v1 *EXDList::RemoveTail(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_4;
    if (v1) {
        if ((long)v1 == (long)m_0) {
            m_0 = v1->m_4;
        }
        m_4 = v1->m_0;
        ((EXDListItem *)v1)->Remove();
    }
    return v1;
}
