// @match ES_FadeUpdate__11EXAudioBase
// 0x802D1154, 76 bytes: EXAudioBase::ES_FadeUpdate(void)
struct EXAudioBase;
struct EXAudio_Fader;
struct EXAudio_SBManager;
struct EXAudio_SoundBank;
struct EXAudioBase {
    void ES_FadeUpdate(void);
};
struct EXAudio_Fader {
    void FaderUpdate(EXAudio_SoundBank *);
};
struct EXAudio_SBManager {
    void FaderUpdate(void);
};
void EXAudioBase::ES_FadeUpdate(void) {
    ((EXAudio_Fader *)((char *)this + 1004))->FaderUpdate(0);
    ((EXAudio_Fader *)((char *)this + 1020))->FaderUpdate(0);
    ((EXAudio_SBManager *)((char *)((char *)this + 65536) + -3240))->FaderUpdate();
}
