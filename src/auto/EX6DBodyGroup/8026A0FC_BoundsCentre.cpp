// @match BoundsCentre__C13EX6DBodyGroup
// 0x8026A0FC, 44 bytes: EX6DBodyGroup::BoundsCentre(void) const
struct EX6DBodyGroup;
struct EXVector;
struct S_res;
struct S_v1;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EX6DBodyGroup {
    EXVector BoundsCentre(void) const;
    char pad_0[0x70];
    float m_70;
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
EXVector EX6DBodyGroup::BoundsCentre(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 112);
    return EXVector(m_70, v1->m_4, v1->m_8, v1->m_C);
}
