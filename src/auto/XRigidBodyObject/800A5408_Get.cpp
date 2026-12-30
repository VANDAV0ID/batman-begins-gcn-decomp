// @match Get__16XRigidBodyObjectPUlT1
// 0x800A5408, 36 bytes: XRigidBodyObject::Get(unsigned long *, unsigned long *)
struct XRigidBodyObject;
struct XRigidBodyObject {
    void Get(unsigned long *, unsigned long *);
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
};
void XRigidBodyObject::Get(unsigned long *a1, unsigned long *a2) {
    if (a1) {
        *(unsigned long *)(char *)a1 = m_C;
    }
    if (a2 == 0) {
        return;
    }
    *(unsigned long *)(char *)a2 = m_10;
}
