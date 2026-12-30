// @match FadeFinished__11XCtrlHudObj
// 0x80061D80, 144 bytes: XCtrlHudObj::FadeFinished(void)
struct XCtrlHudObj;
struct XCtrlHudObj_base {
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
    virtual void FadeSetValue(float);
};
struct XCtrlHudObj : XCtrlHudObj_base {
    void FadeFinished(void);
    void HideHudObj(signed char);
    char pad_68[0xC];
    float m_74;
    char pad_78[0x4];
    unsigned char m_7C;
    unsigned char m_7D;
};
void XCtrlHudObj::FadeFinished(void) {
    if (m_7C) {
        FadeSetValue(0.0f);
        HideHudObj(1);
    } else {
        FadeSetValue(1.0f);
    }
    m_74 = 0.5f;
    m_7C = 0;
    m_7D = 0;
}
