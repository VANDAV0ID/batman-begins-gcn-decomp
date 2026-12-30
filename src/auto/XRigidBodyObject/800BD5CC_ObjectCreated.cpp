// @match ObjectCreated__16XRigidBodyObject
// 0x800BD5CC, 24 bytes: XRigidBodyObject::ObjectCreated(void)
struct XRigidBodyObject;
struct XRigidBodyObject {
    long ObjectCreated(void);
    char pad_0[0x8];
    unsigned long m_8;
};
long XRigidBodyObject::ObjectCreated(void) {
    if (m_8 == 0) {
        return 0;
    }
    return 1;
}
