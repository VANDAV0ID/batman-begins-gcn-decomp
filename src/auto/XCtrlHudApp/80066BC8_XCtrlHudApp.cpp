// @match __11XCtrlHudApp
// 0x80066BC8, 176 bytes: XCtrlHudApp::XCtrlHudApp(void)
struct XCtrlAbility;
struct XCtrlAction;
struct XCtrlApp;
struct XCtrlAreaFear;
struct XCtrlBatHealth;
struct XCtrlFlash;
struct XCtrlHudApp;
struct XCtrlItemSelector;
struct XCtrlPButton;
struct XCtrlRadar;
struct XCtrlRepBar;
struct XCtrlTriggerHighLight;
struct XCtrlVulnBar;
struct XFlags;
struct XHelpCtrl;
struct XCtrlAbility {
    XCtrlAbility(void);
    long m_0[1];
};
struct XCtrlAction {
    XCtrlAction(void);
    long m_0[1];
};
struct XCtrlAreaFear {
    XCtrlAreaFear(void);
    long m_0[1];
};
struct XCtrlBatHealth {
    XCtrlBatHealth(void);
    long m_0[1];
};
struct XCtrlFlash {
    XCtrlFlash(void);
    long m_0[1];
};
struct XCtrlItemSelector {
    XCtrlItemSelector(void);
    long m_0[1];
};
struct XCtrlPButton {
    XCtrlPButton(void);
    long m_0[1];
};
struct XCtrlRadar {
    XCtrlRadar(void);
    long m_0[1];
};
struct XCtrlRepBar {
    XCtrlRepBar(void);
    long m_0[1];
};
struct XCtrlTriggerHighLight {
    XCtrlTriggerHighLight(void);
    long m_0[1];
};
struct XCtrlVulnBar {
    XCtrlVulnBar(void);
    long m_0[1];
};
struct XFlags {
    XFlags(void) { SetDirect(0); }
    void SetDirect(unsigned long);
    long m_0[1];
};
struct XHelpCtrl {
    XHelpCtrl(void);
    long m_0[1];
};
struct XCtrlApp {
    XCtrlApp(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlHudApp : XCtrlApp {
    XCtrlHudApp(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x1F0];
    XFlags m_258;
    XCtrlBatHealth m_25C;
    char pad_260[0x638];
    XHelpCtrl m_898;
    char pad_89C[0x12FC];
    XCtrlFlash m_1B98;
    char pad_1B9C[0xB8];
    XCtrlAbility m_1C54;
    char pad_1C58[0x59C];
    XCtrlRepBar m_21F4;
    char pad_21F8[0x3D8];
    XCtrlAreaFear m_25D0;
    char pad_25D4[0x47C];
    XCtrlVulnBar m_2A50;
    char pad_2A54[0x3D8];
    XCtrlPButton m_2E2C;
    char pad_2E30[0x4FC];
    XCtrlTriggerHighLight m_332C;
    char pad_3330[0x9E8];
    XCtrlRadar m_3D18;
    char pad_3D1C[0x884];
    XCtrlAction m_45A0;
    char pad_45A4[0x154C];
    XCtrlItemSelector m_5AF0;
};
XCtrlHudApp::XCtrlHudApp(void) {
    Initialise();
}
