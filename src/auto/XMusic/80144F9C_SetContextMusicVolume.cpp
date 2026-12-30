// @match SetContextMusicVolume__6XMusicUl
// 0x80144F9C, 40 bytes: XMusic::SetContextMusicVolume(unsigned long)
struct XMusic;
struct XMusic {
    void SetContextMusicVolume(unsigned long);
    void CalcVolume(signed char);
    char pad_0[0xB4];
    unsigned long m_B4;
};
void XMusic::SetContextMusicVolume(unsigned long a1) {
    m_B4 = a1;
    CalcVolume(1);
}
