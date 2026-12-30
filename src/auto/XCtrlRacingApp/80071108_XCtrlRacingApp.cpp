// @match __14XCtrlRacingApp
// 0x80071108, 80 bytes: XCtrlRacingApp::XCtrlRacingApp(void)
struct XCtrlApp;
struct XCtrlRacingApp;
struct XFlags;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XCtrlApp {
    XCtrlApp(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlRacingApp : XCtrlApp {
    XCtrlRacingApp(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XCtrlRacingApp::XCtrlRacingApp(void) {
    ((XFlags *)((char *)this + 600))->SetDirect(0);
    Initialise();
}
