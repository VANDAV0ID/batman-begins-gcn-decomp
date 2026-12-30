// @match FastFinishEffect__15XETTeletypeFade
// 0x8007E618, 144 bytes: XETTeletypeFade::FastFinishEffect(void)
struct S_v3;
struct S_v4;
struct XETTeletypeFade;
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
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(long);
};
struct S_v3 : S_v3_base {
};
struct S_v4_base {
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
struct S_v4 : S_v4_base {
};
struct XETTeletypeFade {
    void FastFinishEffect(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x1C];
    unsigned long m_24;
};
void XETTeletypeFade::FastFinishEffect(void) {
    long v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = 0;
    if (v1 < (long)m_4) {
        v2 = 0;
        while (v1 < (long)m_4) {
            v1 = v1 + 1;
            v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
            v3->vf_030(0);
            v4 = (S_v4 *)*(unsigned long *)(v2 + m_0);
            v2 = v2 + 4;
            v4->vf_028(128);
        }
    }
    m_24 = m_4;
}
