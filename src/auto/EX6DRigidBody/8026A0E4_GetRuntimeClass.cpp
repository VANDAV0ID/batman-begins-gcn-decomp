// @match GetRuntimeClass__C13EX6DRigidBody
// 0x8026A0E4, 12 bytes: EX6DRigidBody::GetRuntimeClass(void) const
struct EX6DRigidBody;
struct EX6DRigidBody {
    char *GetRuntimeClass(void) const;
    static char classEX6DRigidBody[];
};
char *EX6DRigidBody::GetRuntimeClass(void) const {
    return EX6DRigidBody::classEX6DRigidBody;
}
