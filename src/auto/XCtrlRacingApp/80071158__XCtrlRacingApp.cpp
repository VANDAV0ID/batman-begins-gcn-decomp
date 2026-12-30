// @match _._14XCtrlRacingApp
// 0x80071158, 48 bytes: XCtrlRacingApp::~XCtrlRacingApp(void)
struct XCtrlApp;
struct XCtrlRacingApp;
struct XCtrlApp {
    ~XCtrlApp(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlRacingApp : XCtrlApp {
    ~XCtrlRacingApp(void);
    virtual void vf_00C(void);
};
XCtrlRacingApp::~XCtrlRacingApp(void) {
}
