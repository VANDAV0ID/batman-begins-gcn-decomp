// @match ES_AudioPause__13EXAudio_Voice
// 0x802D5C70, 112 bytes: EXAudio_Voice::ES_AudioPause(void)
struct EXAudio_Voice;
struct EXAudio_Voice {
    void ES_AudioPause(void);
    long ES_AudioIsPlaying(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void ES_StreamPause(long);
extern "C" unsigned long gpEXAudio;
void EXAudio_Voice::ES_AudioPause(void) {
    unsigned long v1;
    if (this == 0) {
        return;
    }
    if (ES_AudioIsPlaying() == 0) {
        return;
    }
    if (m_8) {
        ES_StreamPause(m_C);
        return;
    }
    v1 = gpEXAudio;
    ((void (*)(long, long))*(unsigned long *)(*(unsigned long *)(v1 + 0x10000 + 9456) + 32))(v1, m_C);
}
