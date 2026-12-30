// @match CreateObject__19XBaseGameController
// 0x8014FC14, 56 bytes: XBaseGameController::CreateObject(void)
struct S_v1;
struct XBaseGameController;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XBaseGameController {
    XBaseGameController(void) {}
    XBaseGameController *CreateObject(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
XBaseGameController *XBaseGameController::CreateObject(void) {
    XBaseGameController *v1;
    v1 = new XBaseGameController;
    return v1;
}
