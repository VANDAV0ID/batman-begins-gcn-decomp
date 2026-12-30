// @match GetActualStringRectLocal__12XCtrlTextBoxR6EXRect
// 0x80057980, 124 bytes: XCtrlTextBox::GetActualStringRectLocal(EXRect &)
struct EXRect;
struct EXWnd;
struct S_XCtrlTextBox_54;
struct S_v1;
struct XCtrlTextBox;
struct XTextBox;
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_XCtrlTextBox_54 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct XCtrlTextBox {
    long GetActualStringRectLocal(EXRect &);
    char pad_0[0x54];
    S_XCtrlTextBox_54 *m_54;
    EXWnd *m_58;
};
struct XTextBox {
    long GetActualTextRect(EXRect &, EXWnd *);
};
long XCtrlTextBox::GetActualStringRectLocal(EXRect &a1) {
    S_v1 *v1;
    if (((XTextBox *)((char *)this + 104))->GetActualTextRect(a1, m_58) == 0) {
        return 0;
    }
    v1 = (S_v1 *)m_54;
    if (v1) {
        a1.m_0 -= v1->m_8;
        a1.m_4 -= m_54->m_C;
    }
    return 1;
}
