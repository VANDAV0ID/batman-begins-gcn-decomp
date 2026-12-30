// @match KeyOnPreCachedSFX__7SFXItem
// 0x802D4D6C, 140 bytes: SFXItem::KeyOnPreCachedSFX(void)
struct EXAudioBase;
struct EXAudio_Voice;
struct SFXItem;
struct S_SFXItem_348;
struct S_gpEXAudio;
struct S_v1;
struct EXAudioBase {
    void ES_SFXDuckerStart(void *, long, long, long, long);
};
struct EXAudio_Voice {
    void ES_AudioKeyOn(long);
};
struct SFXItem {
    void KeyOnPreCachedSFX(void);
    char pad_0[0x348];
    S_SFXItem_348 *m_348;
    char pad_34C[0x40];
    unsigned long m_38C;
};
struct S_SFXItem_348 {
    short m_0;
    char pad_2[0x4];
    signed char m_6;
    char pad_7[0x15];
    unsigned char m_1C;
    char pad_1D[0x4];
    unsigned char m_21;
    char pad_22[0x10];
    unsigned char m_32;
};
struct S_gpEXAudio {
    char pad_0[0x360];
    unsigned long m_360;
};
struct S_v1 {
    unsigned long m_0;
};
extern "C" S_gpEXAudio *gpEXAudio;
void SFXItem::KeyOnPreCachedSFX(void) {
    S_v1 *v1;
    long v2;
    EXAudio_Voice *v3;
    S_SFXItem_348 *v4;
    unsigned char v5;
    v1 = (S_v1 *)((char *)this + 116);
    v2 = 20;
    m_38C = gpEXAudio->m_360;
    do {
        v3 = (EXAudio_Voice *)v1->m_0;
        v1 = (S_v1 *)((char *)v1 + 16);
        if (v3) {
            v3->ES_AudioKeyOn(m_348->m_6);
        }
        v2 = v2 + -1;
    } while (v2);
    v4 = m_348;
    v5 = v4->m_32;
    if (v5 == 0) {
        return;
    }
    ((EXAudioBase *)gpEXAudio)->ES_SFXDuckerStart((void *)this, v5, v4->m_0, v4->m_1C, v4->m_21);
}
