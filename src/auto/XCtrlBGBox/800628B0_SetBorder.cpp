// @match SetBorder__10XCtrlBGBoxll
// 0x800628B0, 92 bytes: XCtrlBGBox::SetBorder(long, long)
struct XCtrlBGBox;
struct XCtrlBGBox_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void UpdateBackground(void);
};
struct XCtrlBGBox : XCtrlBGBox_base {
    void SetBorder(long, long);
    unsigned long m_68[1];
};
void XCtrlBGBox::SetBorder(long a1, long a2) {
    if ((unsigned long)a1 > 3) {
        return;
    }
    if (a2 < 0) {
        m_68[a1] = 0;
    } else {
        m_68[a1] = a2;
    }
    UpdateBackground();
}
