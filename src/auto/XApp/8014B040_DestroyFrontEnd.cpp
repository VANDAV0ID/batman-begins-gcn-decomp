// @match DestroyFrontEnd__4XApp
// 0x8014B040, 80 bytes: XApp::DestroyFrontEnd(void)
struct S_v1;
struct XApp;
struct S_v1_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XApp {
    void DestroyFrontEnd(void);
    char pad_0[0x32C];
    unsigned long m_32C;
};
void XApp::DestroyFrontEnd(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_32C;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    m_32C = 0;
}
