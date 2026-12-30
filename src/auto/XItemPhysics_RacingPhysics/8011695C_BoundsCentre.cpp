// @match BoundsCentre__C26XItemPhysics_RacingPhysicsf
// 0x8011695C, 44 bytes: XItemPhysics_RacingPhysics::BoundsCentre(float) const
struct EXVector;
struct S_res;
struct S_v1;
struct XItemPhysics_RacingPhysics;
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
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics_RacingPhysics {
    EXVector BoundsCentre(float) const;
    char pad_0[0x48];
    float m_48;
};
EXVector XItemPhysics_RacingPhysics::BoundsCentre(float a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 72);
    return EXVector(m_48, v1->m_4, v1->m_8, v1->m_C);
}
