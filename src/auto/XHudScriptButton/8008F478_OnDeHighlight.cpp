// @match OnDeHighlight__16XHudScriptButtonl
// 0x8008F478, 116 bytes: XHudScriptButton::OnDeHighlight(long)
struct EXSoundTag;
struct XHudScriptButton;
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
    long IsPlaying(unsigned long) const;
};
struct XHudScriptButton {
    void OnDeHighlight(long);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x30];
    unsigned long m_60;
    char pad_64[0x80];
    unsigned long m_E4;
};
extern "C" char HSBSoundTag;
void XHudScriptButton::OnDeHighlight(long a1) {
    unsigned long v1;
    if (m_2C == 0) {
        return;
    }
    if (m_60 != 0x4A000002) {
        return;
    }
    v1 = m_E4;
    if (v1 == 0) {
        return;
    }
    if (((EXSoundTag *)(char *)&HSBSoundTag)->IsPlaying(v1) == 0) {
        return;
    }
    ((EXSoundTag *)(char *)&HSBSoundTag)->Remove(m_E4, 1);
}
