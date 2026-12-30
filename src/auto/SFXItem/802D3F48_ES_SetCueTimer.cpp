// @match ES_SetCueTimer__7SFXItemP13SFXParameters
// 0x802D3F48, 68 bytes: SFXItem::ES_SetCueTimer(SFXParameters *)
struct EXAudioBase;
struct SFXItem;
struct SFXParameters;
struct EXAudioBase {
    long ES_Rnd(long);
};
struct SFXItem {
    long ES_SetCueTimer(SFXParameters *);
};
struct SFXParameters {
    char pad_0[0x2];
    short m_2;
    short m_4;
};
extern "C" EXAudioBase *gpEXAudio;
long SFXItem::ES_SetCueTimer(SFXParameters *a1) {
    return a1->m_2 + gpEXAudio->ES_Rnd(a1->m_4 - a1->m_2);
}
