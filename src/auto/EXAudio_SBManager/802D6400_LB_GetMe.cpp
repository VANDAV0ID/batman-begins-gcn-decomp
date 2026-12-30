// @match LB_GetMe__17EXAudio_SBManager
// 0x802D6400, 20 bytes: EXAudio_SBManager::LB_GetMe(void)
struct EXAudio_SBManager;
struct EXAudio_SBManager {
    long LB_GetMe(void);
    char pad_0[0x4];
    unsigned long m_4;
};
long EXAudio_SBManager::LB_GetMe(void) {
    return (long)((char *)this + (m_4 * 420 + 8416));
}
