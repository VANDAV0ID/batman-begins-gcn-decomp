// @match DestroyPauseMenu__4XApp
// 0x8014B090, 80 bytes: XApp::DestroyPauseMenu(void)
struct S_v1;
struct XApp;
struct S_v1_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XApp {
    void DestroyPauseMenu(void);
    char pad_0[0x330];
    unsigned long m_330;
};
void XApp::DestroyPauseMenu(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_330;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    m_330 = 0;
}
