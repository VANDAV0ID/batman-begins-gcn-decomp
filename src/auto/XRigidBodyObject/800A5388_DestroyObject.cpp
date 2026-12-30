// @match DestroyObject__16XRigidBodyObject
// 0x800A5388, 120 bytes: XRigidBodyObject::DestroyObject(void)
struct EXItem;
struct EXItemEnv;
struct S_v2;
struct XRigidBodyObject;
struct EXItemEnv {
    void RemoveItem(EXItem *);
};
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XRigidBodyObject {
    long DestroyObject(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
extern "C" char gTheItemEnv[];
long XRigidBodyObject::DestroyObject(void) {
    EXItem *v1;
    S_v2 *v2;
    v1 = (EXItem *)m_8;
    if (v1) {
        ((EXItemEnv *)gTheItemEnv)->RemoveItem(v1);
        v2 = (S_v2 *)m_8;
        if (v2) {
            v2->vf_008(3);
            m_8 = 0;
        }
        m_0 &= -2;
    }
    return 1;
}
