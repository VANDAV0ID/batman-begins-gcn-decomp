// @match _._24XPhysicsHandlerInterface
// 0x800A6A98, 52 bytes: XPhysicsHandlerInterface::~XPhysicsHandlerInterface(void)
struct XPhysicsHandlerInterface;
struct XPhysicsHandlerInterface {
    ~XPhysicsHandlerInterface(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XPhysicsHandlerInterface::~XPhysicsHandlerInterface(void) {
}
