// @match __10XChildList
// 0x80082080, 24 bytes: XChildList::XChildList(void)
struct XChildList;
struct XChildList {
    XChildList(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
XChildList::XChildList(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}
