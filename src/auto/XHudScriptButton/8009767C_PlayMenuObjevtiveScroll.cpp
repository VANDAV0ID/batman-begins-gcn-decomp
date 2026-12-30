// @match PlayMenuObjevtiveScroll__16XHudScriptButtonSc
// 0x8009767C, 40 bytes: XHudScriptButton::PlayMenuObjevtiveScroll(signed char)
struct XHudScriptButton;
struct XHudScriptButton {
    void PlayMenuObjevtiveScroll(signed char);
};
void XPlaySound(unsigned long);
void XHudScriptButton::PlayMenuObjevtiveScroll(signed char a1) {
    XPlaySound(0x1AF0030F);
}
