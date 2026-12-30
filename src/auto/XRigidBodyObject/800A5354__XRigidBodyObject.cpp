// @match _._16XRigidBodyObject
// 0x800A5354, 52 bytes: XRigidBodyObject::~XRigidBodyObject(void)
struct XRigidBodyObject;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XPhysicsObject {
    ~XPhysicsObject(void) {}
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XRigidBodyObject : XPhysicsObject {
    ~XRigidBodyObject(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XRigidBodyObject::~XRigidBodyObject(void) {
}
