// @match ShowOverlay__11XHudOverlay
// 0x80054074, 144 bytes: XHudOverlay::ShowOverlay(void)
struct XCtrlBase;
struct XHudOverlay;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    char pad_0[0x68];
    unsigned long m_68;
    unsigned long m_6C;
};
struct XHudOverlay {
    static void ShowOverlay(void);
    static long GetEntityOverlay(void);
    static long GetScriptOverlay(void);
};
void XHudOverlay::ShowOverlay(void) {
    XCtrlBase *v1;
    XCtrlBase *v2;
    long v3;
    long v4;
    v1 = (XCtrlBase *)XHudOverlay::GetEntityOverlay();
    v2 = (XCtrlBase *)XHudOverlay::GetScriptOverlay();
    if (v1) {
        v3 = 1;
        if ((v1->m_6C & 1) == 0) {
            v3 = 0;
        }
        if (v3) {
            v1->ClearCtrlFlag(0);
            return;
        }
    }
    if (v2 == 0) {
        return;
    }
    v4 = 1;
    if ((v2->m_68 & 1) == 0) {
        v4 = 0;
    }
    if (v4 == 0) {
        return;
    }
    v2->ClearCtrlFlag(0);
}
