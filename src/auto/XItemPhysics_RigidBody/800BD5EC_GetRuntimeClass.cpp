// @match GetRuntimeClass__C22XItemPhysics_RigidBody
// 0x800BD5EC, 12 bytes: XItemPhysics_RigidBody::GetRuntimeClass(void) const
struct XItemPhysics_RigidBody;
struct XItemPhysics_RigidBody {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_RigidBody[];
};
char *XItemPhysics_RigidBody::GetRuntimeClass(void) const {
    return XItemPhysics_RigidBody::classXItemPhysics_RigidBody;
}
