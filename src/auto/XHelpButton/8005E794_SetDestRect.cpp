// @match SetDestRect__11XHelpButtonR6EXRect
// 0x8005E794, 80 bytes: XHelpButton::SetDestRect(EXRect &)
struct EXRect;
struct XHelpButton;
struct XStdButton;
struct EXRect {
    void operator=(const EXRect &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    long m_0;
    long m_4;
    long m_8;
    long m_C;
};
struct XHelpButton {
    void SetDestRect(EXRect &);
};
struct XStdButton {
    void SetRect(EXRect &);
};
void XHelpButton::SetDestRect(EXRect &a1) {
    char *v1;
    v1 = (char *)this + 16;
    *(EXRect *)((char *)this + 16) = a1;
    ((XStdButton *)((char *)this + 44))->SetRect(a1);
}
