// @match ES_IsVoiceHandleSubSFX__13EXAudio_Voice
// 0x802D5C44, 24 bytes: EXAudio_Voice::ES_IsVoiceHandleSubSFX(void)
struct EXAudio_Voice;
struct EXAudio_Voice {
    unsigned long ES_IsVoiceHandleSubSFX(void);
    char pad_0[0x4];
    unsigned long m_4;
};
unsigned long EXAudio_Voice::ES_IsVoiceHandleSubSFX(void) {
    if (this == 0) {
        return 0;
    }
    return m_4;
}
