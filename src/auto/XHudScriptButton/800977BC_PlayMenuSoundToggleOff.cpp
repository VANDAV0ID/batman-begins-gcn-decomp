// @match PlayMenuSoundToggleOff__16XHudScriptButtonSc
// 0x800977BC, 60 bytes: XHudScriptButton::PlayMenuSoundToggleOff(signed char)
struct XHudScriptButton;
struct XHudScriptButton {
    void PlayMenuSoundToggleOff(signed char);
    char pad_0[0x64];
    unsigned long m_64;
};
void XPlaySound(unsigned long);
void XHudScriptButton::PlayMenuSoundToggleOff(signed char a1) {
    if ((m_64 & 4096) != 0 && a1 == 0) {
        return;
    }
    XPlaySound(0x1AF0030F);
}
