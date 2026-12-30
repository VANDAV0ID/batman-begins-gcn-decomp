// @match UnLoadSoundBankForced__17EXAudio_SBManagerl
// 0x802D656C, 196 bytes: EXAudio_SBManager::UnLoadSoundBankForced(long)
struct EXAudioBase;
struct EXAudio_SBManager;
struct EXAudio_SoundBank;
struct S_gpEXAudio;
struct S_v2;
struct EXAudioBase {
    void SFXprintf(char *, ...);
    char pad_0[0x754];
    unsigned long m_754;
};
struct EXAudio_SBManager {
    void UnLoadSoundBankForced(long);
    long GetSoundBank(long);
    void UnLoadSoundBankRelease(EXAudio_SoundBank *);
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_gpEXAudio {
    char pad_0[0x14];
    unsigned long m_14;
};
struct S_v2 {
    char pad_0[0x28];
    unsigned long m_28;
    char pad_2C[0x8];
    unsigned long m_34;
    char pad_38[0x10];
    unsigned long m_48;
};
extern "C" S_gpEXAudio *gpEXAudio;
void EXAudio_SBManager::UnLoadSoundBankForced(long a1) {
    EXAudioBase *v1;
    S_v2 *v2;
    EXAudioBase *v3;
    v1 = (EXAudioBase *)gpEXAudio;
    if (v1->m_754) {
        v1->SFXprintf(">>> Banks Still Loaded = ");
    }
    v2 = (S_v2 *)GetSoundBank(a1);
    if (v2 == 0) {
        return;
    }
    v3 = (EXAudioBase *)gpEXAudio;
    if (v3->m_754) {
        v3->SFXprintf("SFXUnLoadSoundBank Pending = 0x%x", a1);
    }
    v2->m_28 = 1;
    v2->m_48 = 1;
    v2->m_34 = -1;
    m_C += 1;
    if (gpEXAudio->m_14 != 1) {
        return;
    }
    UnLoadSoundBankRelease((EXAudio_SoundBank *)v2);
}
