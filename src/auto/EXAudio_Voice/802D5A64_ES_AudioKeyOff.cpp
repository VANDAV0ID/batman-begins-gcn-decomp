// @match ES_AudioKeyOff__13EXAudio_Voice
// 0x802D5A64, 132 bytes: EXAudio_Voice::ES_AudioKeyOff(void)
struct EXAudio_Voice;
struct S_v1;
struct EXAudio_Voice {
    void ES_AudioKeyOff(void);
    long ES_FindSubSFX(void *);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x3A4];
    unsigned long m_3A4;
};
void ES_StreamKeyOff(long);
extern "C" unsigned long gpEXAudio;
void EXAudio_Voice::ES_AudioKeyOff(void) {
    S_v1 *v1;
    unsigned long v2;
    if (this == 0) {
        return;
    }
    if (m_4) {
        v1 = (S_v1 *)ES_FindSubSFX((void *)m_C);
        if (v1 == 0) {
            return;
        }
        v1->m_3A4 = 1;
        return;
    }
    if (m_8) {
        ES_StreamKeyOff(m_C);
        return;
    }
    v2 = gpEXAudio;
    ((void (*)(long, long))*(unsigned long *)(*(unsigned long *)(v2 + 0x10000 + 9456) + 28))(v2, m_C);
}
