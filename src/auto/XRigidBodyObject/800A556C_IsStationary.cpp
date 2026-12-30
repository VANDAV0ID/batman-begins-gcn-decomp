// @match IsStationary__16XRigidBodyObject
// 0x800A556C, 84 bytes: XRigidBodyObject::IsStationary(void)
struct EX6DRigid;
struct EXRuntimeClass;
struct S_v1;
struct XPhysicsObject;
struct XRigidBodyObject;
struct EX6DRigid {
    static char classEX6DRigid[];
};
struct S_v1_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual long vf_058(void);
};
struct S_v1 : S_v1_base {
};
struct XPhysicsObject {
    long GetPhysicsItemPtr(EXRuntimeClass *);
};
struct XRigidBodyObject {
    long IsStationary(void);
    char pad_0[0x8];
    unsigned long m_8;
};
long XRigidBodyObject::IsStationary(void) {
    S_v1 *v1;
    if (m_8) {
        v1 = (S_v1 *)((XPhysicsObject *)this)->GetPhysicsItemPtr((EXRuntimeClass *)EX6DRigid::classEX6DRigid);
        if (v1) {
            return v1->vf_058();
        }
    }
    return 1;
}
