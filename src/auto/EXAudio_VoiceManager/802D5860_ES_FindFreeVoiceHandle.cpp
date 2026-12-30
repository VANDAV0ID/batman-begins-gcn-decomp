// @match ES_FindFreeVoiceHandle__20EXAudio_VoiceManager
// 0x802D5860, 64 bytes: EXAudio_VoiceManager::ES_FindFreeVoiceHandle(void)
struct EXAudio_VoiceManager;
struct EXAudio_VoiceManager {
    EXAudio_VoiceManager *ES_FindFreeVoiceHandle(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
EXAudio_VoiceManager *EXAudio_VoiceManager::ES_FindFreeVoiceHandle(void) {
    EXAudio_VoiceManager *v1;
    unsigned long v3;
    long v4;
    EXAudio_VoiceManager *self = (EXAudio_VoiceManager *)this;
    v1 = self;
    v4 = 0;
    while (v4 < 100) {
        v3 = v1->m_0;
        if (v3 == 0) {
            v1->m_8 = v3;
            v1->m_0 = 1;
            v1->m_4 = v3;
            return self;
        }
        self = (EXAudio_VoiceManager *)((char *)self + 16);
        v1 = (EXAudio_VoiceManager *)((char *)v1 + 16);
        v4 = v4 + 1;
    }
    return 0;
}
