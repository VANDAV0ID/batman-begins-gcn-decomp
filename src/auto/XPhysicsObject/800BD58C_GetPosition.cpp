// @match GetPosition__14XPhysicsObject
// 0x800BD58C, 32 bytes: XPhysicsObject::GetPosition(void)
struct XPhysicsObject;
struct XPhysicsObject {
    XPhysicsObject *GetPosition(void);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
XPhysicsObject *XPhysicsObject::GetPosition(void) {
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_C = 0.0f;
    return this;
}
