// @match ProcessRequest__9XHelpCtrlllUl
// 0x800650EC, 72 bytes: XHelpCtrl::ProcessRequest(long, long, unsigned long)
struct XHelpCtrl;
struct XHelpCtrl {
    void ProcessRequest(long, long, unsigned long);
    void EnableInputTest(signed char);
    char pad_0[0x12EC];
    unsigned long m_12EC;
};
void XHelpCtrl::ProcessRequest(long a1, long a2, unsigned long a3) {
    if (a1) {
        if (a1 == 1) {
            goto L4;
        }
        return;
    }
    EnableInputTest(0);
    return;
L4:;
    m_12EC |= 8;
}
