// @match EnableInputTest__9XHelpCtrlSc
// 0x80063D5C, 40 bytes: XHelpCtrl::EnableInputTest(signed char)
struct XHelpCtrl;
struct XHelpCtrl {
    void EnableInputTest(signed char);
    char pad_0[0x12EC];
    unsigned long m_12EC;
};
void XHelpCtrl::EnableInputTest(signed char a1) {
    if (a1) {
        m_12EC &= -2;
        return;
    }
    m_12EC |= 1;
}
