// @match StartFade__18AudioStreamManagerScll
// 0x802D9AF4, 84 bytes: AudioStreamManager::StartFade(signed char, long, long)
struct AudioStreamManager;
struct AudioStreamManager {
    void StartFade(signed char, long, long);
    long IsReadyForNewFade(void);
    char pad_0[0x3AC];
    unsigned long m_3AC;
    char pad_3B0[0x8];
    unsigned long m_3B8;
    unsigned long m_3BC;
    unsigned char m_3C0;
};
void AudioStreamManager::StartFade(signed char a1, long a2, long a3) {
    if (IsReadyForNewFade() == 0) {
        return;
    }
    m_3AC = 1;
    m_3B8 = a2;
    m_3BC = a3;
    m_3C0 = a1;
}
