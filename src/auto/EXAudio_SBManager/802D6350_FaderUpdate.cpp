// @match FaderUpdate__17EXAudio_SBManager
// 0x802D6350, 80 bytes: EXAudio_SBManager::FaderUpdate(void)
struct EXAudio_Fader;
struct EXAudio_SBManager;
struct EXAudio_SoundBank;
struct S_v1;
struct EXAudio_Fader {
    void FaderUpdate(EXAudio_SoundBank *);
};
struct EXAudio_SBManager {
    void FaderUpdate(void);
};
struct S_v1 {
    char pad_0[0x24];
    unsigned long m_24;
};
void EXAudio_SBManager::FaderUpdate(void) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    EXAudio_Fader *v4;
    EXAudio_SoundBank *v5;
    v1 = (S_v1 *)((char *)this + 16);
    v2 = 105;
    do {
        v3 = v1->m_24;
        v4 = (EXAudio_Fader *)((char *)v1 + 52);
        v5 = (EXAudio_SoundBank *)v1;
        v1 = (S_v1 *)((char *)v1 + 80);
        if (v3) {
            v4->FaderUpdate(v5);
        }
        v2 = v2 + -1;
    } while (v2);
}
