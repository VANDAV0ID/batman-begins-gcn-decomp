// @match UnLoadSoundBankUpdate__17EXAudio_SBManager
// 0x802D64C4, 84 bytes: EXAudio_SBManager::UnLoadSoundBankUpdate(void)
struct EXAudio_SBManager;
struct EXAudio_SoundBank;
struct S_v2;
struct EXAudio_SBManager {
    void UnLoadSoundBankUpdate(void);
    void UnLoadSoundBankReleaseFinished(EXAudio_SoundBank *);
};
struct S_v2 {
    char pad_0[0x48];
    unsigned long m_48;
};
void EXAudio_SBManager::UnLoadSoundBankUpdate(void) {
    long v1;
    S_v2 *v2;
    unsigned long v3;
    EXAudio_SoundBank *v4;
    v1 = 105;
    v2 = (S_v2 *)((char *)this + 16);
    do {
        v3 = v2->m_48;
        v4 = (EXAudio_SoundBank *)v2;
        v2 = (S_v2 *)((char *)v2 + 80);
        if (v3 == 2) {
            UnLoadSoundBankReleaseFinished(v4);
        }
        v1 = v1 + -1;
    } while (v1);
}
