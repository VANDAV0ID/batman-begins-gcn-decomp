// @match SetCurrentRect__11XHelpButtonR6EXRect
// 0x8005E6C0, 76 bytes: XHelpButton::SetCurrentRect(EXRect &)
struct EXRect;
struct XHelpButton;
struct XStdButton;
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XHelpButton {
    void SetCurrentRect(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XStdButton {
    void SetRect(EXRect &);
};
void XHelpButton::SetCurrentRect(EXRect &a1) {
    m_0 = a1.m_0;
    m_4 = a1.m_4;
    m_8 = a1.m_8;
    m_C = a1.m_C;
    ((XStdButton *)((char *)this + 44))->SetRect(a1);
}
