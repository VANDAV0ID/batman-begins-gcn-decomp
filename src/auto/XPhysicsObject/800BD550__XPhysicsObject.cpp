// @match _._14XPhysicsObject
// 0x800BD550, 52 bytes: XPhysicsObject::~XPhysicsObject(void)
struct XPhysicsObject;
struct XPhysicsObject {
    ~XPhysicsObject(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XPhysicsObject::~XPhysicsObject(void) {
}
