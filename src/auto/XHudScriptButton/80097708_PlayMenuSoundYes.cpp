// @match PlayMenuSoundYes__16XHudScriptButtoniSc
// 0x80097708, 60 bytes: XHudScriptButton::PlayMenuSoundYes(int, signed char)
struct XHudScriptButton;
struct XHudScriptButton {
    void PlayMenuSoundYes(int, signed char);
    char pad_0[0x64];
    unsigned long m_64;
};
void XPlaySound(unsigned long);
void XHudScriptButton::PlayMenuSoundYes(int a1, signed char a2) {
    if ((m_64 & 4096) != 0 && a2 == 0) {
        return;
    }
    XPlaySound(0x1AF00313);
}
