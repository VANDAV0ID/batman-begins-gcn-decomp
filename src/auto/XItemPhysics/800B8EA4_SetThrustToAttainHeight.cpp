// @match SetThrustToAttainHeight__12XItemPhysicsf
// 0x800B8EA4, 60 bytes: XItemPhysics::SetThrustToAttainHeight(float)
struct XItemPhysics;
struct XItemPhysics {
    void SetThrustToAttainHeight(float);
    char pad_0[0xA8];
    float m_A8;
    float m_AC;
};
extern "C" float sqrtf(float);
void XItemPhysics::SetThrustToAttainHeight(float a1) {
    m_A8 = sqrtf((m_AC + m_AC) * a1);
}
