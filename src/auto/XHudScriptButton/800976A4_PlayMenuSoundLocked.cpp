// @match PlayMenuSoundLocked__16XHudScriptButtonSc
// 0x800976A4, 40 bytes: XHudScriptButton::PlayMenuSoundLocked(signed char)
struct XHudScriptButton;
struct XHudScriptButton {
    void PlayMenuSoundLocked(signed char);
};
void XPlaySound(unsigned long);
void XHudScriptButton::PlayMenuSoundLocked(signed char a1) {
    XPlaySound(0x1AF01441);
}
