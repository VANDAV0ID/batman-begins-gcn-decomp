// @match StartFadeDown__11XCtrlHudObjSc
// 0x80061EE0, 196 bytes: XCtrlHudObj::StartFadeDown(signed char)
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
    void StartFadeDown(signed char);
    void FadeFinished(void);
    unsigned long m_68;
    char pad_6C[0x8];
    float m_74;
    char pad_78[0x4];
    unsigned char m_7C;
    unsigned char m_7D;
};
void XCtrlHudObj::StartFadeDown(signed char a1) {
    long v1;
    v1 = 1;
    if ((m_68 & 4) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (a1) {
        m_7D = 0;
        m_7C = 1;
        FadeFinished();
        return;
    }
    if (m_7C) {
        return;
    }
    if (m_7D) {
        m_74 = 0.5f - m_74;
    } else {
        m_74 = 0.5f;
    }
    m_7D = 0;
    m_7C = 1;
    FadeSetValue(m_74 + m_74);
}
