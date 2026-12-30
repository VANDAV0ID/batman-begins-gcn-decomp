// @match SetCollisionHeightAndWidth__12XItemPhysicsff
// 0x800B8D40, 88 bytes: XItemPhysics::SetCollisionHeightAndWidth(float, float)
struct S_v1;
struct XItemPhysics;
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics {
    void SetCollisionHeightAndWidth(float, float);
    void SetCollisionObject(void);
    char pad_0[0x1B8];
    float m_1B8;
    float m_1BC;
    float m_1C0;
};
void XItemPhysics::SetCollisionHeightAndWidth(float a1, float a2) {
    S_v1 *v1;
    float v2;
    v1 = (S_v1 *)((char *)this + 448);
    m_1C0 = 0.0f;
    v2 = a1 * 0.5f;
    v1->m_4 = v2;
    v1->m_8 = 0.0f;
    v1->m_C = 0.0f;
    m_1BC = v2;
    m_1B8 = a2 * 0.5f;
    SetCollisionObject();
}
