// @match UserPressedExitButton__9XHelpCtrl
// 0x80064008, 124 bytes: XHelpCtrl::UserPressedExitButton(void)
struct XHelpCtrl;
struct XTextHudObj;
struct XHelpCtrl_base {
    char pad_0[0xA1];
    unsigned char m_A1;
    char pad_A2[0x1A];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void RemoveAllControlWindows(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void RemoveAllItems(void);
};
struct XHelpCtrl : XHelpCtrl_base {
    void UserPressedExitButton(void);
    void DoVisualHide(void);
    char pad_C0[0x1218];
    unsigned long m_12D8;
};
struct XTextHudObj {
    void ClearCurrentMessage(void);
};
void XHelpCtrl::UserPressedExitButton(void) {
    if (m_12D8 != 3) {
        m_A1 = 1;
    }
    ((XTextHudObj *)this)->ClearCurrentMessage();
    RemoveAllControlWindows();
    RemoveAllItems();
    DoVisualHide();
    m_A1 = 0;
}
