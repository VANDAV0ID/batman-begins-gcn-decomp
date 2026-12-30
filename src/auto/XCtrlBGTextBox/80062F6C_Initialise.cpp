// @match Initialise__14XCtrlBGTextBox
// 0x80062F6C, 40 bytes: XCtrlBGTextBox::Initialise(void)
struct S_v1;
struct XCtrlBGTextBox;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XCtrlBGTextBox {
    void Initialise(void);
    char pad_0[0x25C];
    unsigned long m_25C;
    unsigned char m_260;
    char pad_261[0x3];
    unsigned long m_264;
    char pad_268[0xC];
    unsigned long m_274;
};
void XCtrlBGTextBox::Initialise(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 612);
    m_25C = 0;
    m_260 = 0;
    m_274 = 0;
    m_264 = 0;
    v1->m_4 = 0;
    v1->m_8 = 0;
    v1->m_C = 0;
}
