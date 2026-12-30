// @match _._14XEffectorStack
// 0x8007B470, 76 bytes: XEffectorStack::~XEffectorStack(void)
struct XEffectorStack;
struct XEffectorStack {
    ~XEffectorStack(void);
    void DestroyStack(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEffectorStack::~XEffectorStack(void) {
    DestroyStack();
}
