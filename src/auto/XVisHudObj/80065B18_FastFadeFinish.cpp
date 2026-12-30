// @match FastFadeFinish__10XVisHudObj
// 0x80065B18, 136 bytes: XVisHudObj::FastFadeFinish(void)
struct S_v1;
struct XVisHudObj;
struct S_v1 {
    char pad_0[0x4];
    unsigned char m_4;
};
struct XVisHudObj_base {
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
    virtual void VisualEffectFinished(long);
};
struct XVisHudObj : XVisHudObj_base {
    void FastFadeFinish(void);
    long GetEffectData(void);
    void DestroyEffectData(void);
    void SetEffectState(long);
    char pad_68[0x94];
    float m_FC;
    char pad_100[0x84];
    float m_184;
};
void XVisHudObj::FastFadeFinish(void) {
    S_v1 *v1;
    float v2;
    v1 = (S_v1 *)GetEffectData();
    if (v1) {
        if (v1->m_4) {
            v2 = 1.0f;
        } else {
            v2 = 0.0f;
        }
        m_FC = v2;
        m_184 = v2;
    }
    DestroyEffectData();
    VisualEffectFinished(1);
    SetEffectState(0);
}
