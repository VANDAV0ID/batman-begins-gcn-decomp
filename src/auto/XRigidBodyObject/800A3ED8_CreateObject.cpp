// @match CreateObject__16XRigidBodyObject
// 0x800A3ED8, 44 bytes: XRigidBodyObject::CreateObject(void)
struct XRigidBodyObject;
struct XRigidBodyObject {
    static XRigidBodyObject *CreateObject(void);
    XRigidBodyObject(void);
    long m_0[5];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XRigidBodyObject *XRigidBodyObject::CreateObject(void) {
    return new XRigidBodyObject;
}
