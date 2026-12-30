// @match DoMode_EnemyMusic__6XMusic
// 0x80145B70, 124 bytes: XMusic::DoMode_EnemyMusic(void)
struct XMusic;
struct XMusic {
    void DoMode_EnemyMusic(void);
    void SetupTriggerMusic(unsigned long, unsigned long);
    long GotTriggerMusic(void);
    char pad_0[0x4C];
    unsigned long m_4C;
    char pad_50[0x24];
    float m_74;
};
void XMusic::DoMode_EnemyMusic(void) {
    if (!(m_74 <= 0.0f)) {
        return;
    }
    if (GotTriggerMusic()) {
        SetupTriggerMusic(25, 25);
        return;
    }
    m_4C = 0x1B000027;
    SetupTriggerMusic(25, 25);
}
