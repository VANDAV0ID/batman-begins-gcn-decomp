// @match _._23XItemHandler_RedBarrier
// 0x80132A6C, 48 bytes: XItemHandler_RedBarrier::~XItemHandler_RedBarrier(void)
struct XItemHandler;
struct XItemHandler_RedBarrier;
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_RedBarrier : XItemHandler {
    ~XItemHandler_RedBarrier(void);
    virtual void vf_00C(void);
};
XItemHandler_RedBarrier::~XItemHandler_RedBarrier(void) {
}
