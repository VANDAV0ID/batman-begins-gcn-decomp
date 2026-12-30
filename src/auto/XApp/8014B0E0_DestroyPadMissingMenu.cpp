// @match DestroyPadMissingMenu__4XApp
// 0x8014B0E0, 80 bytes: XApp::DestroyPadMissingMenu(void)
struct S_v1;
struct XApp;
struct S_v1_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XApp {
    void DestroyPadMissingMenu(void);
    char pad_0[0x334];
    unsigned long m_334;
};
void XApp::DestroyPadMissingMenu(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_334;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    m_334 = 0;
}
