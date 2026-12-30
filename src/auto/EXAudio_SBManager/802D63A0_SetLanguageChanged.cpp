// @match SetLanguageChanged__17EXAudio_SBManager
// 0x802D63A0, 32 bytes: EXAudio_SBManager::SetLanguageChanged(void)
struct EXAudio_SBManager;
struct S_v1;
struct EXAudio_SBManager {
    void SetLanguageChanged(void);
};
struct S_v1 {
    unsigned long m_0;
};
void EXAudio_SBManager::SetLanguageChanged(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)((char *)this + 8412);
    v2 = 105;
    do {
        v1->m_0 = 1;
        v1 = (S_v1 *)((char *)v1 + -80);
    } while (--v2);
}
