// @match ES_MusicDuckerStop__11EXAudioBase
// 0x802D07B4, 16 bytes: EXAudioBase::ES_MusicDuckerStop(void)
struct EXAudioBase;
struct EXAudioBase {
    void ES_MusicDuckerStop(void);
    char pad_0[0x394];
    unsigned long m_394;
    char pad_398[0x10];
    unsigned long m_3A8;
};
void EXAudioBase::ES_MusicDuckerStop(void) {
    m_394 = 0;
    m_3A8 = 0;
}
