// @match RemoveAllChildren__10XChildList
// 0x80082468, 64 bytes: XChildList::RemoveAllChildren(void)
struct XChildList;
struct XChildList {
    void RemoveAllChildren(void);
    unsigned long *m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void XChildList::RemoveAllChildren(void) {
    long v1;
    v1 = 0;
    while (v1 < (long)m_4) {
        ((unsigned long *)m_0)[v1] = 0;
        v1 = v1 + 1;
    }
    m_8 = 0;
}
