// @match BoundsCentre__C12XItemPhysicsf
// 0x800BCF78, 48 bytes: XItemPhysics::BoundsCentre(float) const
struct EXVector;
struct S_res;
struct S_v1;
struct S_v2;
struct XItemPhysics;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics {
    EXVector BoundsCentre(float) const;
    unsigned long m_0;
};
EXVector XItemPhysics::BoundsCentre(float a1) const {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0;
    v2 = (S_v2 *)((char *)v1 + 208);
    return EXVector(v1->m_D0, v2->m_4, v2->m_8, v2->m_C);
}
