// @match ExitHack__30XTrigger_CO_HackingElectronics
// 0x80199258, 48 bytes: XTrigger_CO_HackingElectronics::ExitHack(void)
struct S_gpCameraItem;
struct XItemHandler;
struct XTrigger_CO_HackingElectronics;
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler *m_14C;
};
struct XItemHandler {
    void StopSound(unsigned long);
};
struct XTrigger_CO_HackingElectronics {
    void ExitHack(void);
};
extern "C" S_gpCameraItem *gpCameraItem;
void XTrigger_CO_HackingElectronics::ExitHack(void) {
    gpCameraItem->m_14C->StopSound(0x1AF001C1);
}
