// @match InitialProcess__9XETFadeInR6EXRect
// 0x8007E99C, 108 bytes: XETFadeIn::InitialProcess(EXRect &)
struct EXRect;
struct S_v3;
struct XETFadeIn;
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
    void InitialProcess(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
};
void XETFadeIn::InitialProcess(EXRect &a1) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 >= (long)m_4) {
        return;
    }
    v2 = 0;
    do {
        v1 = v1 + 1;
        v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
        v2 = v2 + 4;
        v3->vf_028(0);
    } while (v1 < (long)m_4);
}
