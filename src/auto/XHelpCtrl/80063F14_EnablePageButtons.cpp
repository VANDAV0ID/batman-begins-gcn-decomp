// @match EnablePageButtons__9XHelpCtrlSc
// 0x80063F14, 56 bytes: XHelpCtrl::EnablePageButtons(signed char)
struct XHelpCtrl;
struct XHelpCtrl {
    void EnablePageButtons(signed char);
    char pad_0[0x460];
    unsigned long m_460;
    char pad_464[0xE88];
    unsigned long m_12EC;
};
void XHelpCtrl::EnablePageButtons(signed char a1) {
    unsigned long v1;
    unsigned long v2;
    if (a1 == 0) {
        goto L3;
    }
    v1 = m_12EC & -33;
    v2 = m_460 & -65;
    for (;;) {
        m_460 = v2;
        m_12EC = v1;
        return;
L3:;
        v1 = m_12EC | 32;
        v2 = m_460 | 64;
    }
}
