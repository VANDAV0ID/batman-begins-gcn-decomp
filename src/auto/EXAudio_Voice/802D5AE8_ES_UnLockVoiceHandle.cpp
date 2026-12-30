// @match ES_UnLockVoiceHandle__13EXAudio_Voice
// 0x802D5AE8, 148 bytes: EXAudio_Voice::ES_UnLockVoiceHandle(void)
struct EXAudio_Voice;
struct S_v1;
struct EXAudio_Voice {
    void ES_UnLockVoiceHandle(void);
    long ES_FindSubSFX(void *);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x3A4];
    unsigned long m_3A4;
};
void ES_UnlockStream(long);
extern "C" unsigned long gpEXAudio;
void EXAudio_Voice::ES_UnLockVoiceHandle(void) {
    S_v1 *v1;
    unsigned long v2;
    if (this == 0) {
        return;
    }
    if (m_4) {
        v1 = (S_v1 *)ES_FindSubSFX((void *)m_C);
        if (v1 == 0) {
            goto L7;
        }
        v1->m_3A4 = 1;
    } else {
        if (m_8) {
            ES_UnlockStream(m_C);
        } else {
            v2 = gpEXAudio;
            ((void (*)(long, long))*(unsigned long *)(*(unsigned long *)(v2 + 0x10000 + 9456) + 40))(v2, m_C);
        }
    }
L7:;
    m_0 = 0;
}
