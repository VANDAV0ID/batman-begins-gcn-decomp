// @match GetPosition__16XRigidBodyObject
// 0x800A551C, 80 bytes: XRigidBodyObject::GetPosition(void)
struct EXVector;
struct S_res;
struct S_v1;
struct S_v2;
struct XRigidBodyObject;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XRigidBodyObject {
    EXVector GetPosition(void);
    char pad_0[0x8];
    unsigned long m_8;
};
EXVector XRigidBodyObject::GetPosition(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_8;
    if (v1) {
        v2 = (S_v2 *)((char *)v1 + 208);
        return EXVector(v1->m_D0, v2->m_4, v2->m_8, v2->m_C);
    }
    return EXVector(0.0f, 0.0f, 0.0f, 0.0f);
}
