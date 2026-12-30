// @match HidePadMissingMenu__4XApp
// 0x8014B534, 32 bytes: XApp::HidePadMissingMenu(void)
struct S_v2;
struct XApp;
struct XApp {
    void HidePadMissingMenu(void);
    char pad_0[0x334];
    unsigned long m_334;
};
void XApp::HidePadMissingMenu(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = m_334;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)(v1 + 0x10000);
    *(unsigned long *)((char *)v2 + -28528) = *(unsigned long *)((char *)v2 + -28528) | 0x4000000;
}
