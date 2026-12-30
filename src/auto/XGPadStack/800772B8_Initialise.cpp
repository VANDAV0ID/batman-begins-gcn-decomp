// @match Initialise__10XGPadStack
// 0x800772B8, 24 bytes: XGPadStack::Initialise(void)
struct XGPadStack;
struct XGPadStack {
    void Initialise(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned char m_C;
};
void XGPadStack::Initialise(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_C = 0;
}
