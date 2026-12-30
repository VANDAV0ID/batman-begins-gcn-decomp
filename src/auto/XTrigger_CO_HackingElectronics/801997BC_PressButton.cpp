// @match PressButton__30XTrigger_CO_HackingElectronics
// 0x801997BC, 84 bytes: XTrigger_CO_HackingElectronics::PressButton(void)
struct S_gpCameraItem;
struct XItemHandler;
struct XTrigger_CO_HackingElectronics;
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler *m_14C;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XTrigger_CO_HackingElectronics {
    void PressButton(void);
    char pad_0[0x1A8];
    unsigned long m_1A8;
};
extern "C" S_gpCameraItem *gpCameraItem;
void XTrigger_CO_HackingElectronics::PressButton(void) {
    unsigned long v1;
    char *v2;
    v2 = (char *)this + 376;
    v1 = m_1A8;
    if (((unsigned char *)v2)[v1]) {
        return;
    }
    ((unsigned char *)v2)[v1] = 1;
    gpCameraItem->m_14C->StartSound(0x1AF001C5, -1, 0);
}
