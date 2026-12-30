// @match RemoveHead__7EXDList
// 0x8023C938, 88 bytes: EXDList::RemoveHead(void)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct EXDList {
    S_v1 *RemoveHead(void);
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
S_v1 *EXDList::RemoveHead(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        m_0 = v1->m_4;
        if ((long)v1 == (long)m_4) {
            m_4 = v1->m_0;
        }
        ((EXDListItem *)v1)->Remove();
    }
    return v1;
}
