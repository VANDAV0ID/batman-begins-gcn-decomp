// @match GetEntityOverlay__11XHudOverlay
// 0x80054370, 28 bytes: XHudOverlay::GetEntityOverlay(void)
struct XHudOverlay;
struct XHudOverlay {
    static unsigned long GetEntityOverlay(void);
};
extern "C" unsigned long gpCtrlBatman;
unsigned long XHudOverlay::GetEntityOverlay(void) {
    unsigned long v1;
    v1 = gpCtrlBatman;
    if (v1) {
        return v1 + 28968;
    }
    return 0;
}
