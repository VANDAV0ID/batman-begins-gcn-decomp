// @match GetItem__16XRigidBodyObject
// 0x800BD5E4, 8 bytes: XRigidBodyObject::GetItem(void)
struct XRigidBodyObject;
struct XRigidBodyObject {
    unsigned long GetItem(void);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long XRigidBodyObject::GetItem(void) {
    return m_8;
}
