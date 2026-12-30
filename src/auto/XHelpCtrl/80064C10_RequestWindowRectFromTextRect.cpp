// @match RequestWindowRectFromTextRect__9XHelpCtrlP6EXRect
// 0x80064C10, 64 bytes: XHelpCtrl::RequestWindowRectFromTextRect(EXRect *)
struct EXRect;
struct XHelpCtrl;
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XHelpCtrl {
    void RequestWindowRectFromTextRect(EXRect *);
    char pad_0[0x12E0];
    unsigned short m_12E0;
    unsigned short m_12E2;
    unsigned short m_12E4;
    unsigned short m_12E6;
};
void XHelpCtrl::RequestWindowRectFromTextRect(EXRect *a1) {
    a1->m_0 = 0;
    a1->m_4 = 0;
    a1->m_8 = a1->m_8 + m_12E0 + m_12E2;
    a1->m_C = a1->m_C + m_12E4 + m_12E6;
}
