// @match SetMass__13EX6DRigidBodyf
// 0x8025BDB8, 112 bytes: EX6DRigidBody::SetMass(float)
struct EX6DRigidBody;
struct S_v3;
struct EX6DRigidBody {
    void SetMass(float);
    char pad_0[0x10C];
    float m_10C;
    float m_110;
    char pad_114[0x4C];
    float m_160;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
void EX6DRigidBody::SetMass(float a1) {
    float v1;
    float v2;
    S_v3 *v3;
    if (a1 > 0.0f) {
        v1 = 1.0f / a1;
    } else {
        v1 = 1e-30f;
    }
    v2 = m_10C;
    v3 = (S_v3 *)((char *)this + 352);
    m_160 = m_160 * v2 * v1;
    v3->m_4 = v3->m_4 * v2 * v1;
    v3->m_8 = v3->m_8 * m_10C * v1;
    m_10C = a1;
    m_110 = v1;
}
