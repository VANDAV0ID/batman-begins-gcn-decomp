// @match __18XTrigger_Phs_Cloth
// 0x8019D14C, 140 bytes: XTrigger_Phs_Cloth::XTrigger_Phs_Cloth(void)
struct EXVector;
struct S_l8;
struct S_o0_140;
struct XClothPhysics;
struct XTrigger;
struct XTrigger_Phs_Cloth;
template <class T> inline T *Obj(T *p) { return p; }
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_o0_140 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0x28];
    unsigned long m_3C;
};
struct XClothPhysics {
    XClothPhysics(void);
    long m_0[1];
};
struct XTrigger {
    XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_Phs_Cloth : XTrigger {
    XTrigger_Phs_Cloth(void);
    virtual void vf_00C(void);
    char pad_C[0x124];
    XClothPhysics m_130;
    char pad_134[0xC];
    float m_140;
};
XTrigger_Phs_Cloth::XTrigger_Phs_Cloth(void) {
    Obj((S_o0_140 *)((char *)this + 320))->m_3C = 0;
    Obj((S_o0_140 *)((char *)this + 320))->m_10 = 1.0f;
    EXVector l8(0.0f, 1.0f, 0.0f, 0.0f);
    *(EXVector *)((char *)this + 320) = l8;
}
