// @match IgnoreContextVolume__6XMusicSc
// 0x80145030, 40 bytes: XMusic::IgnoreContextVolume(signed char)
struct XMusic;
struct XMusic {
    void IgnoreContextVolume(signed char);
    void CalcVolume(signed char);
    char pad_0[0xD1];
    unsigned char m_D1;
};
void XMusic::IgnoreContextVolume(signed char a1) {
    m_D1 = a1;
    CalcVolume(1);
}
