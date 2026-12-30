// @match SFXFadeMusicUp__11EXAudioBasel
// 0x802D1408, 176 bytes: EXAudioBase::SFXFadeMusicUp(long)
struct EXAudioBase;
struct EXAudio_Fader;
struct EXAudio_SoundBank;
struct EXAudioBase {
    void SFXFadeMusicUp(long);
    void SFXprintf(char *, ...);
    long ES_ConvertValueToMusicFade(long);
    char pad_0[0x3FC];
    unsigned long m_3FC;
    char pad_400[0x4];
    unsigned long m_404;
    unsigned char m_408;
    char pad_409[0x33F];
    unsigned long m_748;
    char pad_74C[0x8];
    unsigned long m_754;
};
struct EXAudio_Fader {
    void FaderEndUpdate(EXAudio_SoundBank *);
};
extern "C" EXAudioBase *gpEXAudio;
void ES_MusicUnPause(void);
void EXAudioBase::SFXFadeMusicUp(long a1) {
    if (m_754) {
        gpEXAudio->SFXprintf("Command_SFXFadeMusicUp %dds", a1);
    }
    if (m_3FC == -1) {
        ((EXAudio_Fader *)((char *)this + 1020))->FaderEndUpdate(0);
        if (m_748) {
            gpEXAudio->SFXprintf("WARNING: SFXFadeMusicUp() called before SFXFadeMusicDown() completion!");
        }
    }
    m_3FC = 1;
    m_404 = ES_ConvertValueToMusicFade(a1);
    if (m_408) {
        return;
    }
    ES_MusicUnPause();
}
