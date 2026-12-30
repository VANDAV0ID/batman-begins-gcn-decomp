// @match PlayMenuSoundBack__16XHudScriptButtonSc
// 0x80097834, 60 bytes: XHudScriptButton::PlayMenuSoundBack(signed char)
struct XHudScriptButton;
struct XHudScriptButton {
    void PlayMenuSoundBack(signed char);
    char pad_0[0x64];
    unsigned long m_64;
};
void XPlaySound(unsigned long);
void XHudScriptButton::PlayMenuSoundBack(signed char a1) {
    if ((m_64 & 4096) != 0 && a1 == 0) {
        return;
    }
    XPlaySound(0x1AF00310);
}
