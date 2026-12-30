// @match _._22XItemPhysics_RigidBody
// 0x800A6EBC, 80 bytes: XItemPhysics_RigidBody::~XItemPhysics_RigidBody(void)
struct EX6DRigid;
struct XItemPhysics_RigidBody;
struct XPhysicsHandlerInterface;
struct XPhysicsHandlerInterface {
    ~XPhysicsHandlerInterface(void);
};
struct EX6DRigid {
    ~EX6DRigid(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_RigidBody : EX6DRigid {
    ~XItemPhysics_RigidBody(void);
    virtual void vf_00C(void);
    char pad_10[0x1D0];
    XPhysicsHandlerInterface m_1E0;
};
XItemPhysics_RigidBody::~XItemPhysics_RigidBody(void) {
}
