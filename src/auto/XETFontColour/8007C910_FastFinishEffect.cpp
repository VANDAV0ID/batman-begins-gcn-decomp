// @match FastFinishEffect__13XETFontColour
// 0x8007C910, 140 bytes: XETFontColour::FastFinishEffect(void)
struct S_v3;
struct XETFontColour;
struct S_v3_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(long, long, long);
};
struct S_v3 : S_v3_base {
};
struct XETFontColour_base {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long IsEffectorOpen(void);
};
struct XETFontColour : XETFontColour_base {
    void FastFinishEffect(void);
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
};
void XETFontColour::FastFinishEffect(void) {
    long v1;
    long v2;
    S_v3 *v3;
    if (IsEffectorOpen()) {
        return;
    }
    v1 = 0;
    if (v1 >= (long)m_4) {
        return;
    }
    v2 = 0;
    do {
        v1 = v1 + 1;
        v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
        v2 = v2 + 4;
        v3->vf_020(m_14, m_15, m_16);
    } while (v1 < (long)m_4);
}
