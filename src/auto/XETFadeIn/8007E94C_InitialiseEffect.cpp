// @match InitialiseEffect__9XETFadeInPP13XEffectEntityPvl
// 0x8007E94C, 80 bytes: XETFadeIn::InitialiseEffect(XEffectEntity **, void *, long)
struct XETFadeIn;
struct XEffectEntity;
struct XEffectorBase;
struct XETFadeIn {
    long InitialiseEffect(XEffectEntity **, void *, long);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
};
struct XEffectorBase {
    void InitialiseEffect(XEffectEntity **, void *, long);
};
long XETFadeIn::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    unsigned long v1;
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
    if (a2) {
        v1 = *(unsigned long *)(char *)a2;
        m_14 = v1;
        m_18 = v1 + *(unsigned long *)((char *)a2 + 4);
    }
    return 1;
}
