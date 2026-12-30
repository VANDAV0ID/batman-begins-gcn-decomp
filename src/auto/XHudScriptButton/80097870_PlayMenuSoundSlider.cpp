// @match PlayMenuSoundSlider__16XHudScriptButtonSc
// 0x80097870, 60 bytes: XHudScriptButton::PlayMenuSoundSlider(signed char)
struct XHudScriptButton;
struct XHudScriptButton {
    void PlayMenuSoundSlider(signed char);
    char pad_0[0x64];
    unsigned long m_64;
};
void XPlaySound(unsigned long);
void XHudScriptButton::PlayMenuSoundSlider(signed char a1) {
    if ((m_64 & 4096) != 0 && a1 == 0) {
        return;
    }
    XPlaySound(0x1AF0145E);
}
