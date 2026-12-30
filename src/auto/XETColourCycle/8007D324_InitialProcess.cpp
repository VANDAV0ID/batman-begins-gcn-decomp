// @match InitialProcess__14XETColourCycleR6EXRect
// 0x8007D324, 140 bytes: XETColourCycle::InitialProcess(EXRect &)
struct EXRect;
struct S_v3;
struct XETColourCycle;
struct XTimeStore;
struct ex;
struct ex {
    struct RGBA;
    struct RGBA {
        long m_0[1];
    };
};
struct S_v3_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(char *);
};
struct S_v3 : S_v3_base {
};
struct XETColourCycle {
    void InitialProcess(EXRect &);
    void GetColourForTime(ex::RGBA *);
    unsigned long *m_0;
    unsigned long m_4;
    char pad_8[0x14];
    float m_1C;
};
struct XTimeStore {
    long IncTime(float);
};
void XETColourCycle::InitialProcess(EXRect &a1) {
    ex::RGBA l8;
    long v1;
    S_v3 *v3;
    m_1C = 0.0f;
    v1 = m_4 + -1;
    while (v1 >= 0) {
        GetColourForTime(&l8);
        v3 = (S_v3 *)((unsigned long *)m_0)[v1];
        v3->vf_01C((char *)&l8);
        ((XTimeStore *)((char *)this + 28))->IncTime(1.0f);
        v1 = v1 + -1;
    }
}
