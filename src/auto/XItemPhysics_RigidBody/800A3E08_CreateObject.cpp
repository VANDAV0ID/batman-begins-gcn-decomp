// @match CreateObject__22XItemPhysics_RigidBody
// 0x800A3E08, 44 bytes: XItemPhysics_RigidBody::CreateObject(void)
struct XItemPhysics_RigidBody;
struct XItemPhysics_RigidBody {
    static XItemPhysics_RigidBody *CreateObject(void);
    XItemPhysics_RigidBody(void);
    long m_0[126];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_RigidBody *XItemPhysics_RigidBody::CreateObject(void) {
    return new XItemPhysics_RigidBody;
}
