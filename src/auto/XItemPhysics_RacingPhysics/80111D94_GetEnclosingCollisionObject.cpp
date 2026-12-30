// @match GetEnclosingCollisionObject__26XItemPhysics_RacingPhysicsR15EXCollisionType
// 0x80111D94, 84 bytes: XItemPhysics_RacingPhysics::GetEnclosingCollisionObject(EXCollisionType &)
struct EXCollisionType;
struct EXVector;
struct S_l8;
struct XItemPhysics_RacingPhysics;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXCollisionType {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0x28];
    unsigned long m_3C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics_RacingPhysics {
    long GetEnclosingCollisionObject(EXCollisionType &);
};
long XItemPhysics_RacingPhysics::GetEnclosingCollisionObject(EXCollisionType &a1) {
    a1.m_10 = 1e+01f;
    a1.m_3C = 0;
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    a1.m_4 = 0.0f;
    a1.m_8 = 0.0f;
    a1.m_C = 0.0f;
    a1.m_0 = l8.m_0;
    return 1;
}
