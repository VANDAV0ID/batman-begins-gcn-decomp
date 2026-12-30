// @match SetFaderMusicVolume__6XMusicUl
// 0x80145008, 40 bytes: XMusic::SetFaderMusicVolume(unsigned long)
struct XMusic;
struct XMusic {
    void SetFaderMusicVolume(unsigned long);
    void CalcVolume(signed char);
    char pad_0[0xB8];
    unsigned long m_B8;
};
void XMusic::SetFaderMusicVolume(unsigned long a1) {
    m_B8 = a1;
    CalcVolume(1);
}
