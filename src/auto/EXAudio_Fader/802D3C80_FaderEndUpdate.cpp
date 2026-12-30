// @match FaderEndUpdate__13EXAudio_FaderP17EXAudio_SoundBank
// 0x802D3C80, 192 bytes: EXAudio_Fader::FaderEndUpdate(EXAudio_SoundBank *)
struct EXAudioBase;
struct EXAudio_Fader;
struct EXAudio_SBManager;
struct EXAudio_SoundBank;
struct SFXItem;
struct EXAudioBase {
    void SFXRemove(void *, long);
};
struct EXAudio_Fader {
    void FaderEndUpdate(EXAudio_SoundBank *);
    char pad_0[0xC];
    unsigned char m_C;
    unsigned char m_D;
    unsigned char m_E;
};
struct EXAudio_SBManager {
    void UnLoadSoundBankRelease(EXAudio_SoundBank *);
};
struct SFXItem {
    void Pause(void);
    unsigned long m_0;
    char pad_4[0x39C];
    unsigned long m_3A0;
};
extern "C" unsigned long gpEXAudio;
void ES_StopMusic(void);
void ES_MusicPause(void);
void EXAudio_Fader::FaderEndUpdate(EXAudio_SoundBank *a1) {
    EXAudioBase *v1;
    SFXItem *v2;
    if (m_E) {
        ((EXAudio_SBManager *)(gpEXAudio + 0x10000 + -3240))->UnLoadSoundBankRelease(a1);
        return;
    }
    if (m_C) {
        if (m_D) {
            ES_StopMusic();
            return;
        }
        v1 = (EXAudioBase *)gpEXAudio;
        v1->SFXRemove(0, -1);
        return;
    }
    if (m_D) {
        ES_MusicPause();
        return;
    }
    v2 = (SFXItem *)*(unsigned long *)(gpEXAudio + 0x10000 + -6912);
    while (v2) {
        if (v2->m_3A0) {
            v2->Pause();
        }
        v2 = (SFXItem *)v2->m_0;
    }
}
