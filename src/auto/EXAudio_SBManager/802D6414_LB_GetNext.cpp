// @match LB_GetNext__17EXAudio_SBManager
// 0x802D6414, 56 bytes: EXAudio_SBManager::LB_GetNext(void)
struct EXAudio_SBManager;
struct EXAudio_SBManager {
    void LB_GetNext(void);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXAudio_SBManager::LB_GetNext(void) {
    unsigned long v1;
    v1 = m_4 + 1;
    m_8 = 0;
    m_4 = v1 - (long)v1 / 10 * 10;
}
