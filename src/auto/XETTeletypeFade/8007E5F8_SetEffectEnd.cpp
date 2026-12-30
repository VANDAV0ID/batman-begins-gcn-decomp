// @match SetEffectEnd__15XETTeletypeFadePP13XEffectEntity
// 0x8007E5F8, 32 bytes: XETTeletypeFade::SetEffectEnd(XEffectEntity **)
struct XETTeletypeFade;
struct XEffectEntity;
struct XEffectorBase;
struct XETTeletypeFade {
    void SetEffectEnd(XEffectEntity **);
};
struct XEffectorBase {
    void SetEffectEnd(XEffectEntity **);
};
void XETTeletypeFade::SetEffectEnd(XEffectEntity **a1) {
    ((XEffectorBase *)this)->SetEffectEnd(a1);
}
