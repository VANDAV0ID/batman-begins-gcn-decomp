// @match ES_IsVoiceHandleStreamed__13EXAudio_Voice
// 0x802D5C2C, 24 bytes: EXAudio_Voice::ES_IsVoiceHandleStreamed(void)
struct EXAudio_Voice;
struct EXAudio_Voice {
    unsigned long ES_IsVoiceHandleStreamed(void);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXAudio_Voice::ES_IsVoiceHandleStreamed(void) {
    if (this == 0) {
        return 0;
    }
    return m_8;
}
