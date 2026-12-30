// @match GetVelocity__C13EXItemPhysics
// 0x802347F4, 32 bytes: EXItemPhysics::GetVelocity(void) const
struct EXItemPhysics;
struct EXItemPhysics {
    EXItemPhysics *GetVelocity(void) const;
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
EXItemPhysics *EXItemPhysics::GetVelocity(void) const {
    ((EXItemPhysics *)this)->m_0 = 0.0f;
    ((EXItemPhysics *)this)->m_4 = 0.0f;
    ((EXItemPhysics *)this)->m_8 = 0.0f;
    ((EXItemPhysics *)this)->m_C = 0.0f;
    return (EXItemPhysics *)this;
}
