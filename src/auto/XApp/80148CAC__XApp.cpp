// @match _._4XApp
// 0x80148CAC, 92 bytes: XApp::~XApp(void)
struct EXApp;
struct XApp;
struct XHudSnapShot;
struct XString;
struct XHudSnapShot {
    ~XHudSnapShot(void);
    long m_0[1];
};
struct XString {
    ~XString(void);
    long m_0[1];
};
struct EXApp {
    ~EXApp(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XApp : EXApp {
    ~XApp(void);
    virtual void vf_00C(void);
    char pad_68[0x1D4];
    XHudSnapShot m_23C;
    char pad_240[0x34];
    XString m_274;
};
XApp::~XApp(void) {
}
