// @match _._13XClothPhysics
// 0x800A62A4, 52 bytes: XClothPhysics::~XClothPhysics(void)
struct XClothPhysics;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XPhysicsObject {
    ~XPhysicsObject(void) {}
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XClothPhysics : XPhysicsObject {
    ~XClothPhysics(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XClothPhysics::~XClothPhysics(void) {
}
