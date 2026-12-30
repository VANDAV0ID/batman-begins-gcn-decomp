// @match InterObjectScoopCallback__22XItemPhysics_RigidBodyR17EXInterObjectTemp
// 0x800A6F88, 124 bytes: XItemPhysics_RigidBody::InterObjectScoopCallback(EXInterObjectTemp &)
struct EX6DRigidBody;
struct EXInterObjectTemp;
struct EXItemPhysics;
struct XColInfo;
struct XItemPhysics_RigidBody;
struct XPhysicsHandlerInterface;
struct EX6DRigidBody {
    void InterObjectScoopCallback(EXInterObjectTemp &);
};
struct XColInfo {
    XColInfo(void);
    ~XColInfo(void);
    long m_0[14];
};
struct XItemPhysics_RigidBody_base {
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
    virtual long GetPhysicsInterface(void);
};
struct XItemPhysics_RigidBody : XItemPhysics_RigidBody_base {
    void InterObjectScoopCallback(EXInterObjectTemp &);
};
struct XPhysicsHandlerInterface {
    static void CreateColInfoForInterObjCollision(EXInterObjectTemp &, XColInfo &, EXItemPhysics &);
    void CollisionOccured(XColInfo &);
};
void XItemPhysics_RigidBody::InterObjectScoopCallback(EXInterObjectTemp &a1) {
    XPhysicsHandlerInterface *v1;
    v1 = (XPhysicsHandlerInterface *)GetPhysicsInterface();
    XColInfo l8;
    XPhysicsHandlerInterface::CreateColInfoForInterObjCollision(a1, l8, *(EXItemPhysics *)this);
    v1->CollisionOccured(l8);
    ((EX6DRigidBody *)this)->InterObjectScoopCallback(a1);
}
