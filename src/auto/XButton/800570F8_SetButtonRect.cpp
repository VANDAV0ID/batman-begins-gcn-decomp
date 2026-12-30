// @match SetButtonRect__7XButtonllll
// 0x800570F8, 112 bytes: XButton::SetButtonRect(long, long, long, long)
struct EXRect;
struct XAnimIcon;
struct XButton;
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XAnimIcon {
    void SetAnimIconRect(EXRect &);
};
struct XButton {
    void SetButtonRect(long, long, long, long);
};
inline void SetRect(EXRect &r, long a, long b, long c, long d) { r.m_0 = a; r.m_4 = b; r.m_8 = c; r.m_C = d; }
void XButton::SetButtonRect(long a1, long a2, long a3, long a4) {
    EXRect l8;
    SetRect(l8, a1, a2, a3, a4);
    ((XAnimIcon *)this)->SetAnimIconRect(l8);
    SetRect(l8, a1, a2, a3, a4);
    ((XAnimIcon *)((char *)this + 80))->SetAnimIconRect(l8);
}
