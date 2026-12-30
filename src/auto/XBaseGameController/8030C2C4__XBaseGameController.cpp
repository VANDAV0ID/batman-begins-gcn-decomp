// @match _._19XBaseGameController
// 0x8030C2C4, 52 bytes: XBaseGameController::~XBaseGameController(void)
struct XBaseGameController;
struct XBaseGameController {
    ~XBaseGameController(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XBaseGameController::~XBaseGameController(void) {
}
