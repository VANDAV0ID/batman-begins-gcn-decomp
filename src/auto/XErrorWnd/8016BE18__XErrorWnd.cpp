// @match _._9XErrorWnd
// 0x8016BE18, 48 bytes: XErrorWnd::~XErrorWnd(void)
struct EXDebugWnd;
struct XErrorWnd;
struct EXDebugWnd {
    ~EXDebugWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct XErrorWnd : EXDebugWnd {
    ~XErrorWnd(void);
    virtual void vf_00C(void);
};
XErrorWnd::~XErrorWnd(void) {
}
