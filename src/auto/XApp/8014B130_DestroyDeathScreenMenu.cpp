// @match DestroyDeathScreenMenu__4XApp
// 0x8014B130, 80 bytes: XApp::DestroyDeathScreenMenu(void)
struct S_v1;
struct XApp;
struct S_v1_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XApp {
    void DestroyDeathScreenMenu(void);
    char pad_0[0x338];
    unsigned long m_338;
};
void XApp::DestroyDeathScreenMenu(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_338;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    m_338 = 0;
}
