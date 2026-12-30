// @match SFXFadeSFXUp__11EXAudioBasel
// 0x802D128C, 224 bytes: EXAudioBase::SFXFadeSFXUp(long)
struct EXAudioBase;
struct EXAudio_Fader;
struct EXAudio_SoundBank;
struct SFXItem;
struct EXAudioBase {
    void SFXFadeSFXUp(long);
    void SFXprintf(char *, ...);
    long ES_ConvertValueToMusicFade(long);
    char pad_0[0x364];
    unsigned long m_364;
    char pad_368[0x84];
    unsigned long m_3EC;
    char pad_3F0[0x4];
    unsigned long m_3F4;
    char pad_3F8[0x350];
    unsigned long m_748;
    char pad_74C[0x8];
    unsigned long m_754;
    char pad_758[0xDDA8];
    unsigned long m_E500;
};
struct EXAudio_Fader {
    void FaderEndUpdate(EXAudio_SoundBank *);
};
struct SFXItem {
    void UnPause(void);
    unsigned long m_0;
    char pad_4[0x39C];
    unsigned long m_3A0;
};
extern "C" EXAudioBase *gpEXAudio;
void EXAudioBase::SFXFadeSFXUp(long a1) {
    SFXItem *v1;
    if (m_754) {
        gpEXAudio->SFXprintf("Command_SFXFadeSFXUp %dds", a1);
    }
    m_364 = 0;
    if (m_3EC == -1) {
        ((EXAudio_Fader *)((char *)this + 1004))->FaderEndUpdate(0);
        if (m_748) {
            gpEXAudio->SFXprintf("WARNING: SFXFadeSFXUp() called before SFXFadeSFXDown() completion!");
        }
    }
    m_3EC = 1;
    m_3F4 = ES_ConvertValueToMusicFade(a1);
    v1 = (SFXItem *)m_E500;
    while (v1) {
        if (v1->m_3A0) {
            v1->UnPause();
            v1->m_3A0 = 0;
        }
        v1 = (SFXItem *)v1->m_0;
    }
}
