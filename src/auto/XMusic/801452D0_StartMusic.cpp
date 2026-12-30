// @match StartMusic__6XMusicUlUlll
// 0x801452D0, 160 bytes: XMusic::StartMusic(unsigned long, unsigned long, long, long)
struct XMusic;
struct XMusic {
    void StartMusic(unsigned long, unsigned long, long, long);
    void SetupTriggerMusic(unsigned long, unsigned long);
    unsigned long m_0;
    char pad_4[0x48];
    unsigned long m_4C;
    unsigned long m_50;
    unsigned long m_54;
    unsigned long m_58;
    char pad_5C[0x79];
    unsigned char m_D5;
};
void XMusic::StartMusic(unsigned long a1, unsigned long a2, long a3, long a4) {
    unsigned long v1;
    unsigned long v2;
    if ((a2 & 8) == 0) {
        if (m_D5) {
            return;
        }
        m_D5 = 1;
    }
    v1 = m_4C;
    v2 = m_50;
    m_4C = a1;
    m_50 = a2;
    m_54 = a3;
    m_58 = a4;
    if (m_0 > 1 && (a2 & 8) == 0) {
        return;
    }
    SetupTriggerMusic(a3, a4);
    if ((a2 & 8) == 0) {
        return;
    }
    m_4C = v1;
    m_50 = v2;
}
