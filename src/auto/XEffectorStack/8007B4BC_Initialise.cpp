// @match Initialise__14XEffectorStack
// 0x8007B4BC, 28 bytes: XEffectorStack::Initialise(void)
struct XEffectorStack;
struct XEffectorStack {
    void Initialise(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned char m_C;
};
void XEffectorStack::Initialise(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_C = 1;
}
