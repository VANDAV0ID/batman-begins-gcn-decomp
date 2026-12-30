// @match ES_FadeReset__11EXAudioBase
// 0x802D10EC, 64 bytes: EXAudioBase::ES_FadeReset(void)
struct EXAudioBase;
struct EXAudio_Fader;
struct EXAudioBase {
    void ES_FadeReset(void);
    char pad_0[0x409];
    unsigned char m_409;
};
struct EXAudio_Fader {
    void FaderClear(void);
};
void EXAudioBase::ES_FadeReset(void) {
    ((EXAudio_Fader *)((char *)this + 1004))->FaderClear();
    ((EXAudio_Fader *)((char *)this + 1020))->FaderClear();
    m_409 = 1;
}
