// @match GetMusicPos__18AudioStreamManagerl
// 0x802DA138, 64 bytes: AudioStreamManager::GetMusicPos(long)
struct AudioStreamManager;
struct S_a2;
struct S_v2;
struct S_a2 {
    unsigned long m_0;
    unsigned long m_4;
};
struct AudioStreamManager {
    unsigned long GetMusicPos(long);
    char pad_0[0x8C];
    S_a2 m_8C[100];
};
struct S_v2 {
    unsigned long m_0;
};
unsigned long AudioStreamManager::GetMusicPos(long a1) {
    unsigned long v3;
    long v4;
    v4 = 0;
    while (v4 < 100) {
        v3 = m_8C[v4].m_0;
        if (v3 == a1) {
            return m_8C[v4].m_4;
        }
        if (v3 == -1) {
            return 0;
        }
        v4 = v4 + 1;
    }
    return -1;
}
