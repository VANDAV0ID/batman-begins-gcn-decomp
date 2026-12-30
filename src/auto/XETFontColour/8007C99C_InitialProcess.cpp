// @match InitialProcess__13XETFontColourR6EXRect
// 0x8007C99C, 280 bytes: XETFontColour::InitialProcess(EXRect &)
struct EXRandClass;
struct EXRect;
struct S_v3;
struct S_v6;
struct XETFontColour;
struct EXRandClass {
    long Rand32(void);
};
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
struct S_v6_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(long, long, long);
};
struct S_v6 : S_v6_base {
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
    void InitialProcess(EXRect &);
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
};
extern "C" char g_EXRandClass;
void XETFontColour::InitialProcess(EXRect &a1) {
    long v1;
    long v2;
    S_v3 *v3;
    long v4;
    long v5;
    S_v6 *v6;
    if (IsEffectorOpen()) {
        return;
    }
    if (m_17) {
        v1 = 0;
        if (v1 >= (long)m_4) {
            return;
        }
        v2 = 0;
        do {
            v1 = v1 + 1;
            v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
            v2 = v2 + 4;
            v3->vf_020((unsigned char)(((EXRandClass *)(char *)&g_EXRandClass)->Rand32() + -128), (unsigned char)(((EXRandClass *)(char *)&g_EXRandClass)->Rand32() + -128), (unsigned char)(((EXRandClass *)(char *)&g_EXRandClass)->Rand32() + -128));
        } while (v1 < (long)m_4);
        return;
    }
    v4 = 0;
    if (v4 >= (long)m_4) {
        return;
    }
    v5 = 0;
    do {
        v4 = v4 + 1;
        v6 = (S_v6 *)*(unsigned long *)(v5 + m_0);
        v5 = v5 + 4;
        v6->vf_020(m_14, m_15, m_16);
    } while (v4 < (long)m_4);
}
