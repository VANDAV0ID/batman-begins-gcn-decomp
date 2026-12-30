// @match SetCollisionCenter__12XItemPhysicsR8EXVector
// 0x800B8D98, 72 bytes: XItemPhysics::SetCollisionCenter(EXVector &)
struct EXVector;
struct S_v1;
struct XItemPhysics;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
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
struct XItemPhysics {
    void SetCollisionCenter(EXVector &);
    void SetCollisionObject(void);
    char pad_0[0x1C0];
    float m_1C0;
};
void XItemPhysics::SetCollisionCenter(EXVector &a1) {
    *(EXVector *)((char *)this + 448) = a1;
    SetCollisionObject();
}
