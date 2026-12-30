// @match Update__13XETFontColour
// 0x8007CAB4, 132 bytes: XETFontColour::Update(void)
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
struct XETFontColour {
    long Update(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0xC];
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
};
long XETFontColour::Update(void) {
    long v1;
    long v2;
    S_v3 *v3;
    if (m_17 == 0) {
        v1 = 0;
        if (v1 < (long)m_4) {
            v2 = 0;
            while (v1 < (long)m_4) {
                v1 = v1 + 1;
                v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
                v2 = v2 + 4;
                v3->vf_020(m_14, m_15, m_16);
            }
        }
    }
    return 1;
}
