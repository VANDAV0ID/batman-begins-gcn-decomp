// @match InitialiseEffect__13XEffectorBasePP13XEffectEntityPvl
// 0x8007B420, 20 bytes: XEffectorBase::InitialiseEffect(XEffectEntity **, void *, long)
struct XEffectEntity;
struct XEffectorBase;
struct XEffectorBase {
    long InitialiseEffect(XEffectEntity **, void *, long);
    XEffectEntity **m_0;
    unsigned long m_4;
};
long XEffectorBase::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    m_0 = a1;
    m_4 = a3;
    return 1;
}
