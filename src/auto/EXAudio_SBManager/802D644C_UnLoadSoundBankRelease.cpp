// @match UnLoadSoundBankRelease__17EXAudio_SBManagerP17EXAudio_SoundBank
// 0x802D644C, 120 bytes: EXAudio_SBManager::UnLoadSoundBankRelease(EXAudio_SoundBank *)
struct EXAudio_SBManager;
struct EXAudio_SoundBank;
struct SFXItem;
struct S_v1;
struct EXAudio_SBManager {
    void UnLoadSoundBankRelease(EXAudio_SoundBank *);
};
struct EXAudio_SoundBank {
    char pad_0[0x48];
    unsigned long m_48;
};
struct SFXItem {
    void UnPause(void);
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0x348];
    unsigned long m_34C;
    char pad_350[0x38];
    unsigned long m_388;
    char pad_38C[0x18];
    unsigned long m_3A4;
};
extern "C" unsigned long gpEXAudio;
void EXAudio_SBManager::UnLoadSoundBankRelease(EXAudio_SoundBank *a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)*(unsigned long *)(gpEXAudio + 0x10000 + -6912);
    if (v1) {
        do {
            v2 = v1->m_0;
            if ((long)v1->m_34C == (long)a1) {
                if (v1->m_388) {
                    ((SFXItem *)v1)->UnPause();
                }
                v1->m_3A4 = 1;
            }
            v1 = (S_v1 *)v2;
        } while (v1);
    }
    a1->m_48 = 2;
}
