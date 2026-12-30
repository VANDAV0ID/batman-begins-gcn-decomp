// @match Update__18XItemHandler_Cloth
// 0x800A6184, 204 bytes: XItemHandler_Cloth::Update(void)
struct EXVector;
struct S_v2;
struct S_v3;
struct S_v4;
struct XEnvironment;
struct XItemHandler_Cloth;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4_base {
    char pad_0[0xC];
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
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(char *);
};
struct S_v4 : S_v4_base {
};
struct XEnvironment {
    static void Static_GetGlobalWind(EXVector &, EXVector *);
};
struct XItemHandler_Cloth {
    long Update(void);
    unsigned long m_0;
    char pad_4[0x3E4];
    unsigned long m_3E8;
    unsigned long m_3EC;
};
long XItemHandler_Cloth::Update(void) {
    EXVector l8;
    EXVector l24;
    EXVector l40;
    S_v2 *v2;
    S_v4 *v4;
    if (IsSet(m_3EC, 2)) {
        v2 = (S_v2 *)m_0;
        if (v2 != 0 && m_3E8 != 0) {
            l24 = *(EXVector *)((char *)v2 + 208);
            XEnvironment::Static_GetGlobalWind(l8, &l24);
            l40 = l8;
            v4 = (S_v4 *)m_3E8;
            v4->vf_060((char *)&l40);
        }
    }
    return 1;
}
