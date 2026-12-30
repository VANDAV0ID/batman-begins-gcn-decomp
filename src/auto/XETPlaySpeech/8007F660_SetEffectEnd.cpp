// @match SetEffectEnd__13XETPlaySpeechPP13XEffectEntity
// 0x8007F660, 32 bytes: XETPlaySpeech::SetEffectEnd(XEffectEntity **)
struct XETPlaySpeech;
struct XEffectEntity;
struct XEffectorBase;
struct XETPlaySpeech {
    void SetEffectEnd(XEffectEntity **);
};
struct XEffectorBase {
    void SetEffectEnd(XEffectEntity **);
};
void XETPlaySpeech::SetEffectEnd(XEffectEntity **a1) {
    ((XEffectorBase *)this)->SetEffectEnd(a1);
}
