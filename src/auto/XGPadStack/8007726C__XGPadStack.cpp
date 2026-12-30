// @match _._10XGPadStack
// 0x8007726C, 76 bytes: XGPadStack::~XGPadStack(void)
struct XGPadStack;
struct XGPadStack {
    ~XGPadStack(void);
    void DestroyStack(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XGPadStack::~XGPadStack(void) {
    DestroyStack();
}
