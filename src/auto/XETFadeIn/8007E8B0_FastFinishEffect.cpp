// @match FastFinishEffect__9XETFadeIn
// 0x8007E8B0, 156 bytes: XETFadeIn::FastFinishEffect(void)
struct EXBaseApp;
struct S_v3;
struct XETFadeIn;
struct EXBaseApp {
    static unsigned long m_MaxFrameRate;
};
struct S_v3_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(long);
};
struct S_v3 : S_v3_base {
};
struct XETFadeIn {
    void FastFinishEffect(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x10];
    unsigned long m_18;
    unsigned long m_1C;
};
void XETFadeIn::FastFinishEffect(void) {
    long v1;
    long v2;
    S_v3 *v3;
    long v4;
    v1 = 0;
    if (v1 < (long)m_4) {
        v2 = 0;
        while (v1 < (long)m_4) {
            v1 = v1 + 1;
            v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
            v2 = v2 + 4;
            v3->vf_028(128);
        }
    }
    v4 = m_18 * EXBaseApp::m_MaxFrameRate;
    m_1C = v4 / 30 + 1;
}
