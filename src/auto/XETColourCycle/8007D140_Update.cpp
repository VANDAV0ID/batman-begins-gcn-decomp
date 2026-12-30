// @match Update__14XETColourCycle
// 0x8007D140, 204 bytes: XETColourCycle::Update(void)
struct S_XETColourCycle_0;
struct S_l8;
struct S_v4;
struct S_v5;
struct S_v6;
struct XETColourCycle;
struct XTimeStore;
struct ex;
struct ex {
    struct RGBA;
};
struct S_XETColourCycle_0 {
    unsigned long m_0;
};
struct S_l8 {
    long m_0[2];
};
struct S_v4_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(long);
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
    virtual long vf_024(void);
};
struct S_v5 : S_v5_base {
};
struct S_v6_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(char *);
};
struct S_v6 : S_v6_base {
};
struct XETColourCycle {
    long Update(void);
    void GetColourForTime(ex::RGBA *);
    S_XETColourCycle_0 *m_0;
    unsigned long m_4;
    char pad_8[0x1C];
    float m_24;
};
struct XTimeStore {
    void IncTime(float);
    void ModTime(float);
};
long XETColourCycle::Update(void) {
    S_l8 l8;
    long v1;
    long v2;
    unsigned long v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    v1 = m_4 + -1;
    if (v1 > 0) {
        v2 = v1 << 2;
        while (v1 > 0) {
            v3 = (long)m_0;
            v4 = (S_v4 *)*(unsigned long *)(v2 + v3);
            v5 = (S_v5 *)*(unsigned long *)(v2 + v3 + -4);
            v2 = v2 + -4;
            v4->vf_01C(v5->vf_024());
            v1 = v1 + -1;
        }
    }
    ((XTimeStore *)((char *)this + 28))->IncTime(1.0f);
    ((XTimeStore *)((char *)this + 28))->ModTime(m_24);
    GetColourForTime((ex::RGBA *)&l8);
    v6 = (S_v6 *)m_0->m_0;
    v6->vf_01C((char *)&l8);
    return 2;
}
