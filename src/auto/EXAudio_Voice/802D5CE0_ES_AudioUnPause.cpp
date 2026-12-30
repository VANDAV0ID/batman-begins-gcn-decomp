// @match ES_AudioUnPause__13EXAudio_Voice
// 0x802D5CE0, 112 bytes: EXAudio_Voice::ES_AudioUnPause(void)
struct EXAudio_Voice;
struct EXAudio_Voice {
    void ES_AudioUnPause(void);
    long ES_AudioIsPlaying(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void ES_StreamUnPause(long);
extern "C" unsigned long gpEXAudio;
void EXAudio_Voice::ES_AudioUnPause(void) {
    unsigned long v1;
    if (this == 0) {
        return;
    }
    if (ES_AudioIsPlaying() == 0) {
        return;
    }
    if (m_8) {
        ES_StreamUnPause(m_C);
        return;
    }
    v1 = gpEXAudio;
    ((void (*)(long, long))*(unsigned long *)(*(unsigned long *)(v1 + 0x10000 + 9456) + 36))(v1, m_C);
}
