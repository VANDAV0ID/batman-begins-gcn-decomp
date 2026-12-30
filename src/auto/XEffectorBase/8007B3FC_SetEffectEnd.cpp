// @match SetEffectEnd__13XEffectorBasePP13XEffectEntity
// 0x8007B3FC, 28 bytes: XEffectorBase::SetEffectEnd(XEffectEntity **)
struct XEffectEntity;
struct XEffectorBase;
struct XEffectorBase {
    void SetEffectEnd(XEffectEntity **);
    unsigned long m_0;
    unsigned long m_4;
};
void XEffectorBase::SetEffectEnd(XEffectEntity **a1) {
    unsigned long v1;
    v1 = m_0;
    if (v1 == 0) {
        return;
    }
    m_4 = (long)((char *)a1 - v1) >> 2;
}
