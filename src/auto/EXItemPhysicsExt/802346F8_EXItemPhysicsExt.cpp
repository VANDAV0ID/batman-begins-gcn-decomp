// @match __16EXItemPhysicsExt
// 0x802346F8, 108 bytes: EXItemPhysicsExt::EXItemPhysicsExt(void)
struct EXItemPhysics;
struct EXItemPhysicsExt;
struct EXVector;
struct S_v1;
struct S_v2;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct EXItemPhysics {
    EXItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EXItemPhysicsExt : EXItemPhysics {
    EXItemPhysicsExt(void);
    virtual void vf_00C(void);
    float m_10;
    char pad_14[0xC];
    float m_20;
};
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
EXItemPhysicsExt::EXItemPhysicsExt(void) {
    ZeroV(*(EXVector *)((char *)this + 16));
    ZeroV(*(EXVector *)((char *)this + 32));
}
