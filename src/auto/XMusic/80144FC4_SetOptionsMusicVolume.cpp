// @match SetOptionsMusicVolume__6XMusicl
// 0x80144FC4, 68 bytes: XMusic::SetOptionsMusicVolume(long)
struct XMusic;
template <class T> inline T ClampHi(T v, T lo, T hi) { if (v >= hi) return hi; if (v <= lo) return lo; return v; }
struct XMusic {
    void SetOptionsMusicVolume(long);
    void CalcVolume(signed char);
    char pad_0[0xB0];
    unsigned long m_B0;
};
void XMusic::SetOptionsMusicVolume(long a1) {
    long v1;
    v1 = ClampHi<long>(a1, 0, 100);
    m_B0 = v1;
    CalcVolume(1);
}
