// @match GetScriptOverlay__11XHudOverlay
// 0x8005438C, 28 bytes: XHudOverlay::GetScriptOverlay(void)
struct XHudOverlay;
struct XHudOverlay {
    static unsigned long GetScriptOverlay(void);
};
extern "C" unsigned long gpCtrlBatman;
unsigned long XHudOverlay::GetScriptOverlay(void) {
    unsigned long v1;
    v1 = gpCtrlBatman;
    if (v1) {
        return v1 + 29104;
    }
    return 0;
}
