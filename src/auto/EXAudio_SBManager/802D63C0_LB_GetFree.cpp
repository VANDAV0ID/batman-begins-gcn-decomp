// @match LB_GetFree__17EXAudio_SBManager
// 0x802D63C0, 64 bytes: EXAudio_SBManager::LB_GetFree(void)
struct EXAudio_SBManager;
struct EXAudio_SBManager {
    long LB_GetFree(void);
    unsigned long m_0;
};
long EXAudio_SBManager::LB_GetFree(void) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_0;
    v2 = v1 + 1;
    m_0 = v2 - (long)v2 / 10 * 10;
    return (long)((char *)this + (v1 * 420 + 8416));
}
