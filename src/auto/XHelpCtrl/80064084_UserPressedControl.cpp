// @match UserPressedControl__9XHelpCtrll
// 0x80064084, 40 bytes: XHelpCtrl::UserPressedControl(long)
struct S_XHelpCtrl_12F0;
struct XHelpCtrl;
struct S_XHelpCtrl_12F0 {
    unsigned long m_0;
};
struct XHelpCtrl {
    void UserPressedControl(long);
    char pad_0[0x12F0];
    S_XHelpCtrl_12F0 *m_12F0;
};
void XHelpCtrl::UserPressedControl(long a1) {
    long v1;
    v1 = (long)m_12F0;
    if (v1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    m_12F0->m_0 = a1;
}
