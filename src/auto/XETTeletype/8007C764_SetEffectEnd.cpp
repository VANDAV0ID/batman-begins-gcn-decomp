// @match SetEffectEnd__11XETTeletypePP13XEffectEntity
// 0x8007C764, 32 bytes: XETTeletype::SetEffectEnd(XEffectEntity **)
struct XETTeletype;
struct XEffectEntity;
struct XEffectorBase;
struct XETTeletype {
    void SetEffectEnd(XEffectEntity **);
};
struct XEffectorBase {
    void SetEffectEnd(XEffectEntity **);
};
void XETTeletype::SetEffectEnd(XEffectEntity **a1) {
    ((XEffectorBase *)this)->SetEffectEnd(a1);
}
