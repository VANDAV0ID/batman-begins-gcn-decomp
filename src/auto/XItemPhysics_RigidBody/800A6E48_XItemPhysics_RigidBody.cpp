// @match __22XItemPhysics_RigidBody
// 0x800A6E48, 116 bytes: XItemPhysics_RigidBody::XItemPhysics_RigidBody(void)
struct EX6DManager;
struct EX6DObject;
struct EX6DRigidBody;
struct XFlags;
struct XItemPhysics_RigidBody;
struct XPhysicsHandlerInterface;
struct EX6DManager {
    void AddBody(EX6DObject *);
};
struct XFlags {
    void SetDirect(unsigned long);
};
struct XPhysicsHandlerInterface {
    XPhysicsHandlerInterface(void);
};
struct EX6DRigidBody {
    EX6DRigidBody(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_RigidBody : EX6DRigidBody {
    XItemPhysics_RigidBody(void);
    virtual void vf_00C(void);
    char pad_10[0x130];
    unsigned long m_140;
    char pad_144[0xA4];
    unsigned char m_1E8;
    char pad_1E9[0x7];
    unsigned long m_1F0;
};
extern "C" char gTheItemEnv[];
extern "C" void *__24XPhysicsHandlerInterface(void *);
XItemPhysics_RigidBody::XItemPhysics_RigidBody(void) {
    m_140 = 0;
    __24XPhysicsHandlerInterface(((char *)this + 480));
    ((XFlags *)((char *)this + 492))->SetDirect(0);
    ((EX6DManager *)*(unsigned long *)(gTheItemEnv + 124))->AddBody((EX6DObject *)this);
    m_1F0 = 0;
    m_1E8 = 1;
}
