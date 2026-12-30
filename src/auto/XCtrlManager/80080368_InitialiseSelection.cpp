// @match InitialiseSelection__12XCtrlManager
// 0x80080368, 44 bytes: XCtrlManager::InitialiseSelection(void)
struct XCtrlManager;
struct XPosCtrl;
struct XCtrlManager {
    void InitialiseSelection(void);
    void SetCurrentSelection(XPosCtrl *);
    char pad_0[0xC];
    unsigned long m_C;
};
void XCtrlManager::InitialiseSelection(void) {
    XPosCtrl *v1;
    v1 = (XPosCtrl *)m_C;
    if (v1 == 0) {
        return;
    }
    SetCurrentSelection(v1);
}
