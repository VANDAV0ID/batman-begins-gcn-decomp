// @match Initialise__7XString
// 0x80082A70, 24 bytes: XString::Initialise(void)
struct XString;
struct XString {
    void Initialise(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void XString::Initialise(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_C = 0;
}
