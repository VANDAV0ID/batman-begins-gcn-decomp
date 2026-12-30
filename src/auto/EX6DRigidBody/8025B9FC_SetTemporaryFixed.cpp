// @match SetTemporaryFixed__13EX6DRigidBodyScl
// 0x8025B9FC, 220 bytes: EX6DRigidBody::SetTemporaryFixed(signed char, long)
struct EX6DParticleBase;
struct EX6DRigidBody;
struct EXVector;
struct S_EX6DRigidBody_FC;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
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
    void SetTemporaryFixed(signed char, long);
};
struct EX6DRigidBody {
    void SetTemporaryFixed(signed char, long);
    char pad_0[0x54];
    unsigned long m_54;
    char pad_58[0xA4];
    S_EX6DRigidBody_FC *m_FC;
    char pad_100[0x60];
    float m_160;
    char pad_164[0xC];
    float m_170;
};
struct S_EX6DRigidBody_FC {
    char pad_0[0x34];
    unsigned long m_34;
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
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EX6DRigidBody::SetTemporaryFixed(signed char a1, long a2) {
    S_v1 *v1;
    if (a2 >= 0 && m_FC->m_34 != a2) {
        return;
    }
    if (a1) {
        if ((m_54 & 4)) {
            return;
        }
        v1 = (S_v1 *)((char *)this + 352);
        *(EXVector *)((char *)this + 368) = *(EXVector *)((char *)this + 352);
        EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
        m_160 = l8.m_0;
        v1->m_4 = 0.0f;
        v1->m_8 = 0.0f;
        v1->m_C = 0.0f;
    } else {
        if ((m_54 & 4) == 0) {
            return;
        }
        *(EXVector *)((char *)this + 352) = *(EXVector *)((char *)this + 368);
    }
    ((EX6DParticleBase *)this)->SetTemporaryFixed(a1, a2);
}
