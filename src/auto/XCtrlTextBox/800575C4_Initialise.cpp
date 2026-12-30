// @match Initialise__12XCtrlTextBox
// 0x800575C4, 28 bytes: XCtrlTextBox::Initialise(void)
struct XCtrlTextBox;
struct XCtrlTextBox {
    void Initialise(void);
    char pad_0[0xC0];
    unsigned long m_C0;
    unsigned long m_C4;
    unsigned long m_C8;
    unsigned long m_CC;
    unsigned long m_D0;
};
void XCtrlTextBox::Initialise(void) {
    m_C0 = 0;
    m_D0 = 0;
    m_CC = 0;
    m_C8 = 0;
    m_C4 = 0;
}
