// @match SetupTriggerMusic__6XMusicUlUl
// 0x801455B8, 96 bytes: XMusic::SetupTriggerMusic(unsigned long, unsigned long)
struct XMusic;
struct XMusic {
    void SetupTriggerMusic(unsigned long, unsigned long);
    long CheckStartMusic(unsigned long, unsigned long, long, long);
    unsigned long m_0;
    char pad_4[0x38];
    unsigned long m_3C;
    unsigned long m_40;
    char pad_44[0x8];
    unsigned long m_4C;
    unsigned long m_50;
};
void XMusic::SetupTriggerMusic(unsigned long a1, unsigned long a2) {
    if (CheckStartMusic(m_4C, m_50 | 0x10000, a2, a1) == 0) {
        return;
    }
    m_3C = m_4C;
    m_40 = m_50;
    m_0 = 1;
}
