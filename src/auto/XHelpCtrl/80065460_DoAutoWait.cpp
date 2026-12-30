// @match DoAutoWait__9XHelpCtrl
// 0x80065460, 188 bytes: XHelpCtrl::DoAutoWait(void)
struct XButtonSup;
struct XHelpCtrl;
struct XButtonSup {
    long GotPageDownButton(void);
    long GotExitButton(void);
    long GotSelectionButton(void);
};
struct XHelpCtrl_base {
    char pad_0[0xBC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void AutoClearTextOnDelay(long);
};
struct XHelpCtrl : XHelpCtrl_base {
    void DoAutoWait(void);
    char pad_C0[0x122C];
    unsigned long m_12EC;
};
void XHelpCtrl::DoAutoWait(void) {
    long v1;
    unsigned long v2;
    long v3;
    long v4;
    v1 = 1;
    v2 = m_12EC;
    if ((v2 & 128) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    v3 = 1;
    if ((v2 & 512) == 0) {
        v3 = 0;
    }
    if (v3) {
        return;
    }
    v4 = 1;
    if ((v2 & 2) == 0) {
        v4 = 0;
    }
    if (v4) {
        return;
    }
    if (((XButtonSup *)this)->GotPageDownButton()) {
        return;
    }
    if (((XButtonSup *)this)->GotExitButton()) {
        return;
    }
    if (((XButtonSup *)this)->GotSelectionButton()) {
        return;
    }
    AutoClearTextOnDelay(0);
}
