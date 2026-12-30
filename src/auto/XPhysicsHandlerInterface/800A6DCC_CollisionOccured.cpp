// @match CollisionOccured__24XPhysicsHandlerInterfaceR8XColInfo
// 0x800A6DCC, 56 bytes: XPhysicsHandlerInterface::CollisionOccured(XColInfo &)
struct S_v1;
struct XColInfo;
struct XPhysicsHandlerInterface;
struct S_v1_base {
    char pad_0[0x4];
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
};
struct S_v1 : S_v1_base {
};
struct XPhysicsHandlerInterface {
    void CollisionOccured(XColInfo &);
    unsigned long m_0;
};
void XPhysicsHandlerInterface::CollisionOccured(XColInfo &a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    v1->vf_040();
}
