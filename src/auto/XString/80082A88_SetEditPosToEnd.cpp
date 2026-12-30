// @match SetEditPosToEnd__7XString
// 0x80082A88, 32 bytes: XString::SetEditPosToEnd(void)
struct XString;
struct XString {
    void SetEditPosToEnd(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XString::SetEditPosToEnd(void) {
    unsigned long v1;
    v1 = m_8;
    if (v1 == 0) {
        m_C = v1;
        return;
    }
    m_C = v1 + -1;
}
