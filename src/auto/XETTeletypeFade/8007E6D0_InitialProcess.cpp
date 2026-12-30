// @match InitialProcess__15XETTeletypeFadeR6EXRect
// 0x8007E6D0, 156 bytes: XETTeletypeFade::InitialProcess(EXRect &)
struct EXRect;
struct S_v4;
struct S_v5;
struct XETTeletypeFade;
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
    virtual void vf_028(void);
    virtual void vf_02C(long);
};
struct S_v4 : S_v4_base {
};
struct S_v5_base {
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
struct S_v5 : S_v5_base {
};
struct XETTeletypeFade {
    void InitialProcess(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
};
void XETTeletypeFade::InitialProcess(EXRect &a1) {
    unsigned long v1;
    long v2;
    long v3;
    S_v4 *v4;
    S_v5 *v5;
    if (m_0 == 0) {
        return;
    }
    v1 = m_4;
    if (v1 == -1) {
        return;
    }
    v2 = 0;
    if (v2 >= (long)v1) {
        return;
    }
    v3 = 0;
    do {
        v2 = v2 + 1;
        v4 = (S_v4 *)*(unsigned long *)(v3 + m_0);
        v4->vf_02C(0);
        v5 = (S_v5 *)*(unsigned long *)(v3 + m_0);
        v3 = v3 + 4;
        v5->vf_028(0);
    } while (v2 < (long)m_4);
}
