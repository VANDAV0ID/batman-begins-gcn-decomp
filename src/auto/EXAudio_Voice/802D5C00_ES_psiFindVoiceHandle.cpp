// @match ES_psiFindVoiceHandle__13EXAudio_Voice
// 0x802D5C00, 44 bytes: EXAudio_Voice::ES_psiFindVoiceHandle(void)
struct EXAudio_Voice;
struct EXAudio_Voice {
    unsigned long ES_psiFindVoiceHandle(void);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
unsigned long EXAudio_Voice::ES_psiFindVoiceHandle(void) {
    if (this == 0) {
        return -1;
    }
    if (m_4) {
        return -1;
    }
    return m_C;
}
