// @match CreateCloth__18XItemHandler_ClothR10SClothInfo
// 0x800A5D3C, 216 bytes: XItemHandler_Cloth::CreateCloth(SClothInfo &)
struct EXVector;
struct SClothInfo;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_Cloth;
struct XLightingSetting;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct SClothInfo {
    char pad_0[0x30];
    float m_30;
    char pad_34[0x18];
    unsigned long m_4C;
};
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x1];
    unsigned char m_84;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Cloth_base {
    unsigned long m_0;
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
    virtual void SetInitialLighting(XLightingSetting *);
};
struct XItemHandler_Cloth : XItemHandler_Cloth_base {
    long CreateCloth(SClothInfo &);
    long InitPhys(SClothInfo &);
    char pad_8[0x3E4];
    unsigned long m_3EC;
    float m_3F0;
};
extern "C" unsigned long gpGameWnd;
long XItemHandler_Cloth::CreateCloth(SClothInfo &a1) {
    S_v1 *v1;
    unsigned long v5;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return 0;
    }
    v1->m_84 = 0;
    v1->m_82 = 0;
    m_3EC = a1.m_4C;
    *(EXVector *)((char *)this + 1008) = *(EXVector *)((char *)&a1 + 48);
    v5 = m_3EC;
    if (IsSet(v5, 4)) {
        if (IsSet(v5, 8)) {
            SetInitialLighting((XLightingSetting *)(gpGameWnd + 1544));
        }
    }
    return InitPhys(a1);
}
