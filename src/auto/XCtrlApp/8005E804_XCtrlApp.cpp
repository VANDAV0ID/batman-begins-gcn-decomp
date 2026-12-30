// @match __8XCtrlApp
// 0x8005E804, 120 bytes: XCtrlApp::XCtrlApp(void)
struct EXCamera;
struct S_v2;
struct XButtState;
struct XCtrlApp;
struct XCtrlSheet;
struct XFlags;
struct EXCamera {
    EXCamera(void);
    long m_0[1];
};
struct XButtState {
    XButtState(void);
    long m_0[4];
};
struct XFlags {
    XFlags(void) { SetDirect(0); }
    void SetDirect(unsigned long);
    long m_0[1];
};
struct XCtrlSheet {
    XCtrlSheet(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlApp : XCtrlSheet {
    XCtrlApp(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x10];
    XFlags m_78;
    char pad_7C[0x4];
    XButtState m_80[22];
    EXCamera m_1E0;
};
XCtrlApp::XCtrlApp(void) {
    Initialise();
}
