// @match AreaText_Hide__4XHUD
// 0x80055838, 52 bytes: XHUD::AreaText_Hide(void)
struct XCtrlIntroText;
struct XHUD;
struct XCtrlIntroText {
    void HideIntroText(void);
};
struct XHUD {
    static void AreaText_Hide(void);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::AreaText_Hide(void) {
    unsigned long v1;
    XCtrlIntroText *v2;
    v1 = gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlIntroText *)(v1 + 30656);
    if (v2 == 0) {
        return;
    }
    v2->HideIntroText();
}
