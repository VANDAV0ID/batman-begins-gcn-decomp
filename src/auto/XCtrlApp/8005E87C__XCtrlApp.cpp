// @match _._8XCtrlApp
// 0x8005E87C, 112 bytes: XCtrlApp::~XCtrlApp(void)
struct EXCamera;
struct XCtrlApp;
struct XCtrlSheet;
struct S_e0 { ~S_e0(void) {} char c[16]; };
struct EXCamera {
    ~EXCamera(void);
    long m_0[1];
};
struct XCtrlSheet {
    ~XCtrlSheet(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlApp : XCtrlSheet {
    ~XCtrlApp(void);
    virtual void vf_00C(void);
    char pad_68[0x18];
    S_e0 m_80[22];
    EXCamera m_1E0;
};
XCtrlApp::~XCtrlApp(void) {
}
