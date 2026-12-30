// @match ClearForces__13EX6DRigidBody
// 0x80258608, 128 bytes: EX6DRigidBody::ClearForces(void)
struct EX6DParticleBase;
struct EX6DRigidBody;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v2;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EX6DParticleBase {
    void ClearForces(void);
};
struct EX6DRigidBody {
    void ClearForces(void);
    char pad_0[0x1B0];
    float m_1B0;
    char pad_1B4[0xC];
    float m_1C0;
};
struct S_l8 {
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
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EX6DRigidBody::ClearForces(void) {
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    (*(EXVector *)((char *)this + 432)).Set(l8.m_0, 0.0f, 0.0f, 0.0f);
    l8.Set(0.0f, 0.0f, 0.0f, 0.0f);
    (*(EXVector *)((char *)this + 448)).Set(l8.m_0, 0.0f, 0.0f, 0.0f);
    ((EX6DParticleBase *)this)->ClearForces();
}
