// @match PlayMenuSoundNo__16XHudScriptButtonSc
// 0x80097744, 60 bytes: XHudScriptButton::PlayMenuSoundNo(signed char)
struct XHudScriptButton;
struct XHudScriptButton {
    void PlayMenuSoundNo(signed char);
    char pad_0[0x64];
    unsigned long m_64;
};
void XPlaySound(unsigned long);
void XHudScriptButton::PlayMenuSoundNo(signed char a1) {
    if ((m_64 & 4096) != 0 && a1 == 0) {
        return;
    }
    XPlaySound(0x1AF00310);
}
