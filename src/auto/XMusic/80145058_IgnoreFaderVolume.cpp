// @match IgnoreFaderVolume__6XMusicSc
// 0x80145058, 40 bytes: XMusic::IgnoreFaderVolume(signed char)
struct XMusic;
struct XMusic {
    void IgnoreFaderVolume(signed char);
    void CalcVolume(signed char);
    char pad_0[0xD2];
    unsigned char m_D2;
};
void XMusic::IgnoreFaderVolume(signed char a1) {
    m_D2 = a1;
    CalcVolume(1);
}
