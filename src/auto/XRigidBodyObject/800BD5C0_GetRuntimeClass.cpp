// @match GetRuntimeClass__C16XRigidBodyObject
// 0x800BD5C0, 12 bytes: XRigidBodyObject::GetRuntimeClass(void) const
struct XRigidBodyObject;
struct XRigidBodyObject {
    char *GetRuntimeClass(void) const;
    static char classXRigidBodyObject[];
};
char *XRigidBodyObject::GetRuntimeClass(void) const {
    return XRigidBodyObject::classXRigidBodyObject;
}
