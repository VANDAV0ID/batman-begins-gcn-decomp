// @match __5EXApp
// 0x8028CD30, 60 bytes: EXApp::EXApp(void)
struct EXApp;
struct EXBaseApp;
struct EXBaseApp {
    EXBaseApp(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct EXApp : EXBaseApp {
    EXApp(void);
    virtual void vf_00C(void);
};
EXApp::EXApp(void) {
}
