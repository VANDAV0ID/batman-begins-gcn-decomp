// @match SetPosition__16XRigidBodyObjectR8EXVector
// 0x800A542C, 112 bytes: XRigidBodyObject::SetPosition(EXVector &)
struct EX6DRigid;
struct EX6DRigidBody;
struct EXRuntimeClass;
struct EXVector;
struct S_v1;
struct S_v2;
struct XPhysicsObject;
struct XRigidBodyObject;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EX6DRigid {
    static char classEX6DRigid[];
};
struct EX6DRigidBody {
    void SyncWithItem(void);
};
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XPhysicsObject {
    long GetPhysicsItemPtr(EXRuntimeClass *);
};
struct XRigidBodyObject {
    void SetPosition(EXVector &);
    char pad_0[0x8];
    unsigned long m_8;
};
void XRigidBodyObject::SetPosition(EXVector &a1) {
    S_v1 *v1;
    EX6DRigidBody *v3;
    v1 = (S_v1 *)m_8;
    if (v1 == 0) {
        return;
    }
    *(EXVector *)((char *)v1 + 208) = a1;
    v1->m_82 = 0;
    v3 = (EX6DRigidBody *)((XPhysicsObject *)this)->GetPhysicsItemPtr((EXRuntimeClass *)EX6DRigid::classEX6DRigid);
    if (v3 == 0) {
        return;
    }
    v3->SyncWithItem();
}
