// @match ClearHelpWindow__9XHelpCtrl
// 0x8006470C, 224 bytes: XHelpCtrl::ClearHelpWindow(void)
struct XHelpCtrl;
struct XTextHudObj;
struct XVisHudObj;
struct XHelpCtrl_base {
    unsigned char m_0;
    char pad_1[0xBB];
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
    virtual void EnablePageButtons(signed char);
};
struct XHelpCtrl : XHelpCtrl_base {
    void ClearHelpWindow(void);
    void DoVisualHide(void);
    void SetHelpState(long, long);
    void EnableInputTest(signed char);
    void DoButtonTestEnabled(signed char);
    char pad_C0[0x122C];
    unsigned long m_12EC;
    unsigned long m_12F0;
    float m_12F4;
};
struct XTextHudObj {
    void ClearCurrentMessage(void);
};
struct XVisHudObj {
    void FastEffectFinish(void);
};
void XHelpCtrl::ClearHelpWindow(void) {
    if (m_0 == 0) {
        return;
    }
    ((XVisHudObj *)((char *)this + 4432))->FastEffectFinish();
    DoVisualHide();
    ((XVisHudObj *)((char *)this + 4432))->FastEffectFinish();
    ((XTextHudObj *)this)->ClearCurrentMessage();
    RemoveAllControlWindows();
    RemoveAllItems();
    m_12F0 = 0;
    SetHelpState(0, 0);
    m_12F4 = 0.0f;
    m_12EC &= -3;
    EnableInputTest(1);
    EnablePageButtons(1);
    DoButtonTestEnabled(0);
}
