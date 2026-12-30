// @match Pause__7SFXItem
// 0x802D4DF8, 128 bytes: SFXItem::Pause(void)
struct EXAudio_Voice;
struct SFXItem;
struct S_i0;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXAudio_Voice {
    void ES_AudioPause(void);
    long ES_IsVoiceHandleSubSFX(void);
};
struct SFXItem {
    void Pause(void);
    char pad_0[0x388];
    unsigned long m_388;
    char pad_38C[0x4];
    unsigned long m_390;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0xC];
};
void SFXItem::Pause(void) {
    char *v1;
    EXAudio_Voice *v4;
    long v5;
    if (m_388) {
        return;
    }
    v1 = (char *)this + 116;
    v5 = 0;
    while (v5 < 20) {
        v4 = (EXAudio_Voice *)At((S_i0 *)v1, v5).m_0;
        if ((v4 != 0 && v4->ES_IsVoiceHandleSubSFX() == 0) && m_390 == 0) {
            ((EXAudio_Voice *)At((S_i0 *)v1, v5).m_0)->ES_AudioPause();
        }
        v5 = v5 + 1;
    }
    m_388 = 1;
}
