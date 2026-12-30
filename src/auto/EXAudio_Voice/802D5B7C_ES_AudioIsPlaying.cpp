// @match ES_AudioIsPlaying__13EXAudio_Voice
// 0x802D5B7C, 132 bytes: EXAudio_Voice::ES_AudioIsPlaying(void)
struct EXAudio_Voice;
struct EXAudio_Voice {
    long ES_AudioIsPlaying(void);
    long ES_FindSubSFX(void *);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" unsigned long gpEXAudio;
long ES_IsStreamPlaying(long);
long EXAudio_Voice::ES_AudioIsPlaying(void) {
    unsigned long v1;
    if (this) {
        if (m_4 == 0) {
            goto L4;
        }
        if (ES_FindSubSFX((void *)m_C)) {
            return 1;
        }
    }
    return 0;
L4:;
    if (m_8) {
        return ES_IsStreamPlaying(m_C);
    }
    v1 = gpEXAudio;
    return ((long (*)(long, long))*(unsigned long *)(*(unsigned long *)(v1 + 0x10000 + 9456) + 20))(v1, m_C);
}
