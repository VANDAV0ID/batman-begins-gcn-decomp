// @match PlayMenuSoundExitPause__16XHudScriptButtonSc
// 0x800976CC, 60 bytes: XHudScriptButton::PlayMenuSoundExitPause(signed char)
struct XHudScriptButton;
struct XHudScriptButton {
    void PlayMenuSoundExitPause(signed char);
    char pad_0[0x64];
    unsigned long m_64;
};
void XPlaySound(unsigned long);
void XHudScriptButton::PlayMenuSoundExitPause(signed char a1) {
    if ((m_64 & 4096) != 0 && a1 == 0) {
        return;
    }
    XPlaySound(0x1AF00314);
}
