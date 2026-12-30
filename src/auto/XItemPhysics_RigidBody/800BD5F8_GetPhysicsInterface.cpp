// @match GetPhysicsInterface__22XItemPhysics_RigidBody
// 0x800BD5F8, 8 bytes: XItemPhysics_RigidBody::GetPhysicsInterface(void)
struct XItemPhysics_RigidBody;
struct XItemPhysics_RigidBody {
    char *GetPhysicsInterface(void);
};
char *XItemPhysics_RigidBody::GetPhysicsInterface(void) {
    return (char *)this + 480;
}
