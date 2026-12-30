// @match ES_AudioKeyOn__13EXAudio_Voicel
// 0x802D59FC, 104 bytes: EXAudio_Voice::ES_AudioKeyOn(long)
struct EXAudio_Voice;
struct EXAudio_Voice {
    void ES_AudioKeyOn(long);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void ES_StreamKeyOn(long, long);
extern "C" unsigned long gpEXAudio;
void EXAudio_Voice::ES_AudioKeyOn(long a1) {
    unsigned long v1;
    if (this == 0) {
        return;
    }
    if (m_4) {
        return;
    }
    if (m_8) {
        ES_StreamKeyOn(m_C, a1);
        return;
    }
    v1 = gpEXAudio;
    ((void (*)(long, long, long))*(unsigned long *)(*(unsigned long *)(v1 + 0x10000 + 9456) + 24))(v1, m_C, a1);
}
