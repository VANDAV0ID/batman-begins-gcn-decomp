// @match DestroyScriptHud__11XCtrlHudApp
// 0x800675A8, 92 bytes: XCtrlHudApp::DestroyScriptHud(void)
struct S_v1;
struct XCtrlHudApp;
struct S_v1_base {
    char pad_0[0x20];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XCtrlHudApp {
    void DestroyScriptHud(void);
    char pad_0[0x258];
    unsigned long m_258;
    char pad_25C[0x19F4];
    unsigned long m_1C50;
};
void XCtrlHudApp::DestroyScriptHud(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_1C50;
    if (v1) {
        v1->vf_008(3);
    }
    m_1C50 = 0;
    m_258 &= -2;
}
