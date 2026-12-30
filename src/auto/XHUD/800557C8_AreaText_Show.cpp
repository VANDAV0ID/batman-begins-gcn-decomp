// @match AreaText_Show__4XHUDUl
// 0x800557C8, 56 bytes: XHUD::AreaText_Show(unsigned long)
struct XCtrlIntroText;
struct XHUD;
struct XCtrlIntroText {
    void ShowIntroText(unsigned long);
};
struct XHUD {
    static void AreaText_Show(unsigned long);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::AreaText_Show(unsigned long a1) {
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
    v2->ShowIntroText(a1);
}
