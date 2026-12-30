// @match FirstEntityDraw__13XETPlaySpeechP13XEffectEntityP5EXWnd
// 0x8007F680, 32 bytes: XETPlaySpeech::FirstEntityDraw(XEffectEntity *, EXWnd *)
struct EXWnd;
struct XETPlaySpeech;
struct XEffectEntity;
struct XEffectorBase;
struct XETPlaySpeech {
    void FirstEntityDraw(XEffectEntity *, EXWnd *);
};
struct XEffectorBase {
    void FirstEntityDraw(XEffectEntity *, EXWnd *);
};
void XETPlaySpeech::FirstEntityDraw(XEffectEntity *a1, EXWnd *a2) {
    ((XEffectorBase *)this)->FirstEntityDraw(a1, a2);
}
