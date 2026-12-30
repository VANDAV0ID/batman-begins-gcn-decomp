// @match InitialProcess__11XETTeletypeR6EXRect
// 0x8007C784, 240 bytes: XETTeletype::InitialProcess(EXRect &)
struct EXRect;
struct S_v2;
struct S_v6;
struct S_v7;
struct XETTeletype;
struct S_v2 {
    char pad_0[0x38];
    float m_38;
};
struct S_v6_base {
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
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual long vf_050(void);
};
struct S_v6 : S_v6_base {
};
struct S_v7_base {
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
struct S_v7 : S_v7_base {
};
struct XETTeletype {
    void InitialProcess(EXRect &);
    void SetSpeed(float);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
void XETTeletype::InitialProcess(EXRect &a1) {
    unsigned long v1;
    S_v2 *v2;
    float v3;
    long v4;
    long v5;
    S_v6 *v6;
    S_v7 *v7;
    if (m_0 == 0) {
        return;
    }
    v1 = m_4;
    if (v1 == -1) {
        return;
    }
    v2 = (S_v2 *)m_C;
    if (v2) {
        v3 = v2->m_38;
        if (v3 > 0.0001f) {
            SetSpeed((float)(double)(long)v1 / v3);
        }
    }
    v4 = 0;
    if (v4 >= (long)m_4) {
        return;
    }
    v5 = 0;
    do {
        v6 = (S_v6 *)*(unsigned long *)(v5 + m_0);
        if (v6->vf_050() != 4) {
            v7 = (S_v7 *)*(unsigned long *)(v5 + m_0);
            v7->vf_02C(0);
        }
        v4 = v4 + 1;
        v5 = v5 + 4;
    } while (v4 < (long)m_4);
}
