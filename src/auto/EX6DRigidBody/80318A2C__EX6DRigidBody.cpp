// @match _._13EX6DRigidBody
// 0x80318A2C, 32 bytes: EX6DRigidBody::~EX6DRigidBody(void)
struct EX6DParticleBase;
struct EX6DRigidBody;
struct EX6DParticleBase {
    ~EX6DParticleBase(void);
};
struct EX6DRigidBody : EX6DParticleBase {
    ~EX6DRigidBody(void);
};
EX6DRigidBody::~EX6DRigidBody(void) {
}
