// @match SetCollisionHeightAndWidth__12XItemPhysicsf
// 0x800B8CF8, 72 bytes: XItemPhysics::SetCollisionHeightAndWidth(float)
struct S_v1;
struct XItemPhysics;
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics {
    void SetCollisionHeightAndWidth(float);
    void SetCollisionObject(void);
    char pad_0[0x1B8];
    float m_1B8;
    float m_1BC;
    float m_1C0;
};
void XItemPhysics::SetCollisionHeightAndWidth(float a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 448);
    v1->m_C = 0.0f;
    v1->m_8 = 0.0f;
    v1->m_4 = 0.0f;
    m_1C0 = 0.0f;
    m_1BC = a1;
    m_1B8 = a1;
    SetCollisionObject();
}
