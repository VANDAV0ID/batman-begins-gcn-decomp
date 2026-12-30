// @match SFXFadeSFXDown__11EXAudioBasell
// 0x802D11A0, 236 bytes: EXAudioBase::SFXFadeSFXDown(long, long)
struct EXAudioBase;
struct SFXItem;
struct S_v3;
struct S_v4;
struct EXAudioBase {
    void SFXFadeSFXDown(long, long);
    void SFXprintf(char *, ...);
    long ES_ConvertValueToMusicFade(long);
    char pad_0[0x364];
    unsigned long m_364;
    char pad_368[0x84];
    unsigned long m_3EC;
    char pad_3F0[0x4];
    unsigned long m_3F4;
    unsigned char m_3F8;
    char pad_3F9[0x35B];
    unsigned long m_754;
    char pad_758[0xDDA8];
    unsigned long m_E500;
};
struct SFXItem {
    void Pause(void);
};
struct S_v3 {
    unsigned long m_0;
    char pad_4[0x344];
    unsigned long m_348;
    char pad_34C[0x54];
    unsigned long m_3A0;
};
struct S_v4 {
    char pad_0[0x11];
    unsigned char m_11;
    char pad_12[0x7];
    unsigned char m_19;
};
extern "C" unsigned long gpEXAudio;
void EXAudioBase::SFXFadeSFXDown(long a1, long a2) {
    EXAudioBase *v1;
    char *v2;
    S_v3 *v3;
    S_v4 *v4;
    if (m_754) {
        v1 = (EXAudioBase *)gpEXAudio;
        if (a2) {
            v2 = "Pause";
        } else {
            v2 = "Stop";
        }
        v1->SFXprintf("Command_SFXFadeSFXDown %dds, then %s", a1, v2);
    }
    m_364 = 1;
    m_3EC = -1;
    m_3F4 = ES_ConvertValueToMusicFade(a1);
    if (a2) {
        m_3F8 = 0;
        v3 = (S_v3 *)m_E500;
        while (v3) {
            v4 = (S_v4 *)v3->m_348;
            if (v4->m_11 == 0) {
                if (v4->m_19) {
                    ((SFXItem *)v3)->Pause();
                }
                v3->m_3A0 = 1;
            }
            v3 = (S_v3 *)v3->m_0;
        }
        return;
    }
    m_3F8 = 1;
}
