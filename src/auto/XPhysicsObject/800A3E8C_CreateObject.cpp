// @match CreateObject__14XPhysicsObject
// 0x800A3E8C, 76 bytes: XPhysicsObject::CreateObject(void)
struct S_v1;
struct XFlags;
struct XPhysicsObject;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XFlags {
    void SetDirect(unsigned long);
};
struct XPhysicsObject {
    XPhysicsObject(void) {}
    S_v1 *CreateObject(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
S_v1 *XPhysicsObject::CreateObject(void) {
    XPhysicsObject *v1;
    v1 = new XPhysicsObject;
    ((XFlags *)v1)->SetDirect(0);
    return (S_v1 *)v1;
}
