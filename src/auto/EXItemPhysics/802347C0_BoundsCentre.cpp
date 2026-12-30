// @match BoundsCentre__C13EXItemPhysicsf
// 0x802347C0, 32 bytes: EXItemPhysics::BoundsCentre(float) const
struct EXItemPhysics;
struct EXItemPhysics {
    EXItemPhysics *BoundsCentre(float) const;
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
EXItemPhysics *EXItemPhysics::BoundsCentre(float a1) const {
    ((EXItemPhysics *)this)->m_0 = 0.0f;
    ((EXItemPhysics *)this)->m_4 = 0.0f;
    ((EXItemPhysics *)this)->m_8 = 0.0f;
    ((EXItemPhysics *)this)->m_C = 0.0f;
    return (EXItemPhysics *)this;
}
