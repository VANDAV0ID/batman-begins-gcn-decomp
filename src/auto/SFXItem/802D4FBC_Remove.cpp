// @match Remove__7SFXItem
// 0x802D4FBC, 124 bytes: SFXItem::Remove(void)
struct EXAudioBase;
struct EXAudio_Voice;
struct SFXItem;
struct S_a1;
struct S_v1;
struct EXAudioBase {
    void TellDuckerAboutKeyOff(void *);
};
struct EXAudio_Voice {
    void ES_AudioKeyOff(void);
    void ES_UnLockVoiceHandle(void);
    long AudioHasEnded(SFXItem *);
};
struct S_a1 {
    EXAudio_Voice *m_0;
    char pad_4[0xC];
};
struct SFXItem {
    void Remove(void);
    char pad_0[0x74];
    S_a1 m_74[20];
    char pad_1B4[0x1F4];
    unsigned long m_3A8;
};
struct S_v1 {
    EXAudio_Voice *m_0;
};
extern "C" EXAudioBase *gpEXAudio;
void SFXItem::Remove(void) {
    long v3;
    v3 = 0;
    while (v3 < 20) {
        m_74[v3].m_0->ES_AudioKeyOff();
        if (m_74[v3].m_0->AudioHasEnded(this)) {
            m_74[v3].m_0->ES_UnLockVoiceHandle();
            m_74[v3].m_0 = 0;
        }
        v3 = v3 + 1;
    }
    gpEXAudio->TellDuckerAboutKeyOff((void *)this);
    m_3A8 = 1;
}
