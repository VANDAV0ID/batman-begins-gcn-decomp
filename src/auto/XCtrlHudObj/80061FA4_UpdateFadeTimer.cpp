// @match UpdateFadeTimer__11XCtrlHudObj
// 0x80061FA4, 236 bytes: XCtrlHudObj::UpdateFadeTimer(void)
struct S_at1;
struct XCtrlHudObj;
struct XTimeStore;
struct S_at1 {
    char pad_0[0x48];
    unsigned long m_48;
};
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
    void UpdateFadeTimer(void);
    void FadeFinished(void);
    char pad_68[0xC];
    float m_74;
    char pad_78[0x4];
    unsigned long m_7C;
};
struct XTimeStore {
    void IncTime(float);
};
void XCtrlHudObj::UpdateFadeTimer(void) {
    long v1;
    float v2;
    float v3;
    v1 = m_7C;
    if ((v1 & 0xFFFF0000)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (*(unsigned char *)((char *)this + 124)) {
        ((XTimeStore *)((char *)this + 116))->IncTime(-1.0f);
        v2 = m_74;
        if (v2 <= 0.0f) {
            goto L7;
        }
        FadeSetValue(v2 + v2);
        return;
    }
    ((XTimeStore *)((char *)this + 116))->IncTime(-1.0f);
    v3 = m_74;
    if (v3 <= 0.0f) {
L7:;
        FadeFinished();
        return;
    }
    ((void (*)(char *, float))(*(S_at1 * *)((char *)this + 100))->m_48)((char *)this, 1.0f - (v3 + v3));
}
