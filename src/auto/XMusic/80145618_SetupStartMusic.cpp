// @match SetupStartMusic__6XMusicUlUl
// 0x80145618, 132 bytes: XMusic::SetupStartMusic(unsigned long, unsigned long)
struct S_v1;
struct XLevelData;
struct XMusic;
struct S_v1 {
    char pad_0[0x58];
    unsigned long m_58;
};
struct XLevelData {
    static long GetLevelInfo(unsigned long);
};
struct XMusic {
    void SetupStartMusic(unsigned long, unsigned long);
    long CheckStartMusic(unsigned long, unsigned long, long, long);
    unsigned long m_0;
    char pad_4[0x38];
    unsigned long m_3C;
    unsigned long m_40;
    char pad_44[0xC];
    unsigned long m_50;
};
void XMusic::SetupStartMusic(unsigned long a1, unsigned long a2) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)XLevelData::GetLevelInfo(0);
    if (v1 == 0) {
        return;
    }
    v2 = v1->m_58;
    if (v2 == 0) {
        return;
    }
    if (CheckStartMusic(v2, m_50 | 0x10000, a2, a1) == 0) {
        return;
    }
    m_3C = v1->m_58;
    m_40 = m_50;
    m_0 = 0;
}
