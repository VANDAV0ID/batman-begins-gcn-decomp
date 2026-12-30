// @match Remove__11EXDListItem
// 0x8023C78C, 52 bytes: EXDListItem::Remove(void)
struct EXDListItem;
struct S_v1;
struct S_v2;
struct EXDListItem {
    void Remove(void);
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v2 {
    S_v1 *m_0;
};
void EXDListItem::Remove(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0;
    v2 = (S_v2 *)m_4;
    if (v1) {
        v1->m_4 = (long)v2;
        m_0 = 0;
    }
    if (v2 == 0) {
        return;
    }
    v2->m_0 = v1;
    m_4 = 0;
}
